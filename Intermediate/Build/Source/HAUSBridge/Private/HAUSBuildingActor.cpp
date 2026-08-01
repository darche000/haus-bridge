#include "HAUSBuildingActor.h"
#include "HAUSMeshBuilder.h"
#include "HAUSMaterialMapper.h"
#include "Misc/Paths.h"
#include "Async/Async.h"
#include "ProceduralMeshComponent.h"
#include "Components/SceneComponent.h"
#include "Materials/MaterialInstanceDynamic.h"

AHAUSBuildingActor::AHAUSBuildingActor()
{
    PrimaryActorTick.bCanEverTick = true;
    PrimaryActorTick.TickInterval = 1.0f;

    RootSceneComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    RootComponent = RootSceneComponent;
}

void AHAUSBuildingActor::BeginPlay()
{
    Super::BeginPlay();
    FHAUSMaterialMapper::InitDefaults();

    if (!CurrentProjectPath.IsEmpty())
        ImportFromPath(CurrentProjectPath);
}

void AHAUSBuildingActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    FileWatcher.StopWatching();
    Super::EndPlay(EndPlayReason);
}

void AHAUSBuildingActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    if (bAutoReload)
        FileWatcher.PollForChanges();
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

    if (bAutoReload)
    {
        FileWatcher.StartWatching(ProjectPath);
        FileWatcher.OnModelChanged.BindLambda([this]()
        {
            AsyncTask(ENamedThreads::GameThread, [this]() { Reimport(); });
        });
    }

    UE_LOG(LogTemp, Log, TEXT("HAUS: Imported %d mesh components from %s"), MeshComponents.Num(), *ProjectPath);
    return true;
}

bool AHAUSBuildingActor::Reimport()
{
    if (CurrentProjectPath.IsEmpty()) return false;
    return ImportFromPath(CurrentProjectPath);
}

void AHAUSBuildingActor::SetAutoReload(bool bEnable)
{
    bAutoReload = bEnable;
    if (bEnable && !CurrentProjectPath.IsEmpty())
    {
        FileWatcher.StartWatching(CurrentProjectPath);
        FileWatcher.OnModelChanged.BindLambda([this]()
        {
            AsyncTask(ENamedThreads::GameThread, [this]() { Reimport(); });
        });
    }
    else
    {
        FileWatcher.StopWatching();
    }
}

void AHAUSBuildingActor::ClearMeshes()
{
    for (UProceduralMeshComponent* Comp : MeshComponents)
    {
        if (Comp) Comp->DestroyComponent();
    }
    MeshComponents.Empty();
    FHAUSMaterialMapper::ClearCache();
}

void AHAUSBuildingActor::BuildScene(const FHAUSModelData& Model)
{
    ClearMeshes();

    // Build material lookup
    TMap<FString, const FHAUSMaterialData*> MatMap;
    for (const FHAUSMaterialData& Mat : Model.Materials)
        MatMap.Add(Mat.Key, &Mat);

    MeshComponents.Reserve(Model.Parts.Num());

    for (int32 i = 0; i < Model.Parts.Num(); ++i)
    {
        const FHAUSPartData& Part = Model.Parts[i];

        if (Part.Positions.Num() == 0 || Part.Indices.Num() == 0)
            continue;

        FString CompName = FString::Printf(TEXT("HAUS_%s"), *Part.ID.Replace(TEXT("-"), TEXT("_")));
        UProceduralMeshComponent* Comp = NewObject<UProceduralMeshComponent>(this, FName(*CompName));
        Comp->SetupAttachment(RootSceneComponent);
        Comp->RegisterComponent();

        // Apply geometry
        FHAUSMeshBuilder::ApplyToMeshComponent(Comp, Part, this);

        // Apply material
        const FHAUSMaterialData** MatPtr = MatMap.Find(Part.MaterialKey);
        if (MatPtr && *MatPtr)
        {
            UMaterialInstanceDynamic* MatInst = FHAUSMaterialMapper::GetOrCreateMaterial(**MatPtr, this);
            if (MatInst) Comp->SetMaterial(0, MatInst);
        }

        // Metadata tags
        Comp->ComponentTags.Add(FName(*Part.ID));
        Comp->ComponentTags.Add(FName(*FString::Printf(TEXT("layer=%s"), *Part.Layer)));
        Comp->ComponentTags.Add(FName(*FString::Printf(TEXT("role=%s"), *Part.Role)));
        Comp->ComponentTags.Add(FName(*FString::Printf(TEXT("material=%s"), *Part.MaterialKey)));

        if (!Part.Profile.IsEmpty())
            Comp->ComponentTags.Add(FName(*FString::Printf(TEXT("profile=%s"), *Part.Profile)));

        MeshComponents.Add(Comp);
    }

    UE_LOG(LogTemp, Log, TEXT("HAUS: Created %d mesh components from %d parts"),
        MeshComponents.Num(), Model.Parts.Num());
}
