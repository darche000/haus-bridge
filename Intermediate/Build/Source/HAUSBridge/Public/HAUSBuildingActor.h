// Root actor that holds all HAUS parts as procedural mesh components
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "HAUSModelParser.h"
#include "HAUSFileWatcher.h"
#include "HAUSBuildingActor.generated.h"

class UProceduralMeshComponent;

UCLASS(BlueprintType, Blueprintable)
class HAUSBRIDGE_API AHAUSBuildingActor : public AActor
{
    GENERATED_BODY()

public:
    AHAUSBuildingActor();

    UFUNCTION(BlueprintCallable, Category = "HAUS")
    bool ImportFromPath(const FString& ProjectPath);

    UFUNCTION(BlueprintCallable, Category = "HAUS")
    bool Reimport();

    UFUNCTION(BlueprintPure, Category = "HAUS")
    FString GetProjectPath() const { return CurrentProjectPath; }

    UFUNCTION(BlueprintCallable, Category = "HAUS")
    void SetAutoReload(bool bEnable);

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "HAUS")
    bool bAutoReload = false;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "HAUS")
    FString CurrentProjectPath;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "HAUS")
    TArray<UProceduralMeshComponent*> MeshComponents;

protected:
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void Tick(float DeltaTime) override;

    UPROPERTY()
    USceneComponent* RootSceneComponent;

private:
    void ClearMeshes();
    void BuildScene(const FHAUSModelData& Model);

    FHAUSFileWatcher FileWatcher;
};
