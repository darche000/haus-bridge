// Root actor that holds all HAUS meshes
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "HAUSModelParser.h"
#include "HAUSBuildingActor.generated.h"

class UStaticMeshComponent;
class FHAUSFileWatcher;

UCLASS(BlueprintType, Blueprintable)
class HAUSBRIDGE_API AHAUSBuildingActor : public AActor
{
    GENERATED_BODY()

public:
    AHAUSBuildingActor();

    /** Import a HAUS project from a directory containing model.json */
    UFUNCTION(BlueprintCallable, Category = "HAUS")
    bool ImportFromPath(const FString& ProjectPath);

    /** Reimport from the current path */
    UFUNCTION(BlueprintCallable, Category = "HAUS")
    bool Reimport();

    /** Get the current project path */
    UFUNCTION(BlueprintPure, Category = "HAUS")
    FString GetProjectPath() const { return CurrentProjectPath; }

    /** Enable/disable auto-reload on file changes */
    UFUNCTION(BlueprintCallable, Category = "HAUS")
    void SetAutoReload(bool bEnable);

    /** Get metadata tags for a specific component */
    UFUNCTION(BlueprintCallable, Category = "HAUS")
    TArray<FString> GetHAUSTags(UStaticMeshComponent* Component) const;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "HAUS")
    bool bAutoReload = false;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "HAUS")
    float ReloadPollInterval = 1.0f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "HAUS")
    FString CurrentProjectPath;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "HAUS")
    TArray<UStaticMeshComponent*> MeshComponents;

protected:
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void Tick(float DeltaTime) override;

    UPROPERTY()
    USceneComponent* RootSceneComponent;

private:
    void ClearMeshes();
    void BuildScene(const FHAUSModelData& Model);
    UStaticMeshComponent* CreateMeshComponent(const FHAUSMeshNode& Node, UStaticMesh* Mesh, USceneComponent* Parent);
    void ApplyMetadata(UStaticMeshComponent* Comp, const FHAUSMeshNode& Node);

    TUniquePtr<FHAUSFileWatcher> FileWatcher;
    TMap<FString, FString> ComponentMetadata;
};
