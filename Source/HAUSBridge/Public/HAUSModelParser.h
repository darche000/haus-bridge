// HAUS Model Parser — reads model.json into engine-ready structs
#pragma once

#include "CoreMinimal.h"
#include "HAUSModelParser.generated.h"

/** A single vertex buffer (positions, normals, UVs) */
USTRUCT(BlueprintType)
struct FHAUSGeometryData
{
    GENERATED_BODY()

    UPROPERTY() FString UUID;
    UPROPERTY() TArray<FVector3f> Positions;
    UPROPERTY() TArray<FVector3f> Normals;
    UPROPERTY() TArray<FVector2f> UVs;
    UPROPERTY() TArray<uint32> Indices;
};

/** Material parameters parsed from MeshStandardMaterial */
USTRUCT(BlueprintType)
struct FHAUSMaterialData
{
    GENERATED_BODY()

    UPROPERTY() FString UUID;
    UPROPERTY() FString Name;
    UPROPERTY() FLinearColor Color = FLinearColor::White;
    UPROPERTY() float Metalness = 0.0f;
    UPROPERTY() float Roughness = 0.5f;
    UPROPERTY() float Opacity = 1.0f;
    UPROPERTY() bool bDoubleSided = false;
};

/** A mesh node from the scene graph */
USTRUCT(BlueprintType)
struct FHAUSMeshNode
{
    GENERATED_BODY()

    UPROPERTY() FString Name;
    UPROPERTY() FString GeometryUUID;
    UPROPERTY() FString MaterialUUID;
    UPROPERTY() FTransform Transform = FTransform::Identity;
    UPROPERTY() TMap<FString, FString> UserData;
    UPROPERTY() TArray<FHAUSMeshNode> Children;
};

/** Top-level parsed model */
USTRUCT(BlueprintType)
struct FHAUSModelData
{
    GENERATED_BODY()

    UPROPERTY() FString Generator;
    UPROPERTY() TArray<FHAUSGeometryData> Geometries;
    UPROPERTY() TArray<FHAUSMaterialData> Materials;
    UPROPERTY() FHAUSMeshNode Root;
};

/** Parse model.json into FHAUSModelData. Returns true on success. */
class HAUSBRIDGE_API FHAUSModelParser
{
public:
    static bool ParseFile(const FString& FilePath, FHAUSModelData& OutModel);
    static bool ParseString(const FString& JsonString, FHAUSModelData& OutModel);

private:
    static bool ParseGeometries(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSGeometryData>& OutGeos);
    static bool ParseMaterials(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSMaterialData>& OutMats);
    static bool ParseObject(const TSharedPtr<FJsonObject>& Obj, FHAUSMeshNode& OutNode);
    static bool ParseAttributeFloatArray(const TSharedPtr<FJsonObject>& AttrObj, TArray<float>& OutArray);
};
