#include "HAUSBuildingActor.h"
#include "HAUSMeshBuilder.h"
#include "HAUSMaterialMapper.h"
#include "HAUSFileWatcher.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SceneComponent.h"
#include "Engine/StaticMesh.h"

AHAUSBuildingActor::AHAUSBuildingActor()
{
    PrimaryActorTick.bCanEverTick = true;
    PrimaryActorTick.TickInterval = 1.0f;

    RootSceneComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    RootComponent = RootSceneComponent;

    FileWatcher = MakeUnique<FHAUSFileWatcher>();
}

void AHAUSBuildingActor::BeginPlay()
{
    Super::BeginPlay();

    FHAUSMaterialMapper::InitDefaults();

    if (bAutoReload && !CurrentProjectPath.IsEmpty())
    {
        SetAutoReload(true);
    }

    if (!CurrentProjectPath.IsEmpty())
    {
        ImportFromPath(CurrentProjectPath);
    }
}

void AHAUSBuildingActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (FileWatcher)
    {
        FileWatcher->StopWatching();
    }
    Super::EndPlay(EndPlayReason);
}

void AHAUSBuildingActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if (bAutoReload && FileWatcher)
    {
        FileWatcher->PollForChanges();
    }
}

bool AHAUSBuildingActor::ImportFromPath(const FString& ProjectPath)
{
    CurrentProjectPath = ProjectPath;
    FString ModelPath = FPaths::Combine(ProjectPath, TEXT("model.json"));

    FHAUSModelData Model;
    if (!FHAUSModelParser::ParseFile(ModelPath, Model))
    {
        UE_LOG(LogTemp, Error, TEXT("HAUS: Failed to parse %s"), *ModelPath);
        return false;
    }

    BuildScene(Model);

    if (bAutoReload && FileWatcher)
    {
        FileWatcher->StartWatching(ProjectPath);
    }

    UE_LOG(LogTemp, Log, TEXT("HAUS: Imported %d mesh components from %s"), MeshComponents.Num(), *ProjectPath);
    return true;
}

bool AHAUSBuildingActor::Reimport()
{
    if (CurrentProjectPath.IsEmpty())
    {
        UE_LOG(LogTemp, Warning, TEXT("HAUS: No project path set"));
        return false;
    }
    return ImportFromPath(CurrentProjectPath);
}

void AHAUSBuildingActor::SetAutoReload(bool bEnable)
{
    bAutoReload = bEnable;
    if (bEnable && !CurrentProjectPath.IsEmpty() && FileWatcher)
    {
        FileWatcher->StartWatching(CurrentProjectPath);
        FileWatcher->OnModelChanged.BindLambda([this]()
        {
            AsyncTask(ENamedThreads::GameThread, [this]()
            {
                Reimport();
            });
        });
    }
    else if (FileWatcher)
    {
        FileWatcher->StopWatching();
    }
}

TArray<FString> AHAUSBuildingActor::GetHAUSTags(UStaticMeshComponent* Component) const
{
    TArray<FString> Tags;
    if (Component)
    {
        Tags = Component->ComponentTags;
    }
    return Tags;
}

void AHAUSBuildingActor::ClearMeshes()
{
    for (UStaticMeshComponent* Comp : MeshComponents)
    {
        if (Comp)
        {
            Comp->DestroyComponent();
        }
    }
    MeshComponents.Empty();
    ComponentMetadata.Empty();
}

void AHAUSBuildingActor::BuildScene(const FHAUSModelData& Model)
{
    ClearMeshes();

    TMap<FString, UStaticMesh*> MeshMap = FHAUSMeshBuilder::BuildAllMeshes(Model, this);

    TMap<FString, const FHAUSMaterialData*> MatMap;
    for (const FHAUSMaterialData& Mat : Model.Materials)
    {
        MatMap.Add(Mat.UUID, &Mat);
    }

    // Walk scene graph and create components
    TQueue<TPair<FHAUSMeshNode, USceneComponent*>> NodeQueue;
    NodeQueue.Enqueue(TPair<FHAUSMeshNode, USceneComponent*>(Model.Root, RootSceneComponent));

    while (!NodeQueue.IsEmpty())
    {
        TPair<FHAUSMeshNode, USceneComponent*> Current;
        NodeQueue.Dequeue(Current);

        const FHAUSMeshNode& Node = Current.Key;
        USceneComponent* Parent = Current.Value;

        UStaticMeshComponent* ThisComp = nullptr;

        if (!Node.GeometryUUID.IsEmpty())
        {
            UStaticMesh** MeshPtr = MeshMap.Find(Node.Name);
            if (MeshPtr && *MeshPtr)
            {
                ThisComp = CreateMeshComponent(Node, *MeshPtr, Parent);
                if (ThisComp)
                {
                    if (const FHAUSMaterialData** MatPtr = MatMap.Find(Node.MaterialUUID))
                    {
                        UMaterialInstanceDynamic* MatInst = FHAUSMaterialMapper::GetOrCreateMaterial(**MatPtr, this);
                        if (MatInst)
                        {
                            ThisComp->SetMaterial(0, MatInst);
                        }
                    }
                }
            }
        }

        USceneComponent* ParentForChildren = ThisComp ? static_cast<USceneComponent*>(ThisComp) : Parent;

        for (const FHAUSMeshNode& Child : Node.Children)
        {
            NodeQueue.Enqueue(TPair<FHAUSMeshNode, USceneComponent*>(Child, ParentForChildren));
        }
    }
}

UStaticMeshComponent* AHAUSBuildingActor::CreateMeshComponent(const FHAUSMeshNode& Node, UStaticMesh* Mesh, USceneComponent* Parent)
{
    FString CompName = FString::Printf(TEXT("HAUS_%s"), *Node.Name.Replace(TEXT(" "), TEXT("_")));
    UStaticMeshComponent* Comp = NewObject<UStaticMeshComponent>(this, FName(*CompName));
    Comp->SetStaticMesh(Mesh);
    Comp->SetRelativeTransform(Node.Transform);
    Comp->SetupAttachment(Parent);
    Comp->RegisterComponent();

    ApplyMetadata(Comp, Node);
    MeshComponents.Add(Comp);
    return Comp;
}

void AHAUSBuildingActor::ApplyMetadata(UStaticMeshComponent* Comp, const FHAUSMeshNode& Node)
{
    if (!Comp) return;

    Comp->ComponentTags.Add(FName(*Node.Name));

    for (const auto& Pair : Node.UserData)
    {
        FString Tag = FString::Printf(TEXT("%s=%s"), *Pair.Key, *Pair.Value);
        Comp->ComponentTags.Add(FName(*Tag));
    }
}
