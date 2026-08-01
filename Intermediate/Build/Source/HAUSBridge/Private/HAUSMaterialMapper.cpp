#include "HAUSMaterialMapper.h"
#include "Materials/MaterialInstanceDynamic.h"
#include "Materials/Material.h"

TMap<FString, UMaterialInstanceDynamic*> FHAUSMaterialMapper::MaterialCache;
UMaterialInterface* FHAUSMaterialMapper::BaseMaterial = nullptr;
UMaterialInterface* FHAUSMaterialMapper::GlassMaterial = nullptr;

void FHAUSMaterialMapper::InitDefaults()
{
    BaseMaterial = LoadObject<UMaterialInterface>(nullptr, TEXT("/Engine/EngineMaterials/DefaultMaterial.DefaultMaterial"));
    GlassMaterial = LoadObject<UMaterialInterface>(nullptr, TEXT("/Engine/EngineMaterials/DefaultMaterial.DefaultMaterial"));
}

void FHAUSMaterialMapper::ClearCache()
{
    MaterialCache.Empty();
}

UMaterialInstanceDynamic* FHAUSMaterialMapper::GetOrCreateMaterial(const FHAUSMaterialData& HMat, UObject* Outer)
{
    if (UMaterialInstanceDynamic** Found = MaterialCache.Find(HMat.Key))
        return *Found;

    UMaterialInterface* Base = HMat.bTransparent ? GlassMaterial : BaseMaterial;
    if (!Base)
    {
        if (!BaseMaterial) InitDefaults();
        Base = BaseMaterial;
    }
    if (!Base) return nullptr;

    FString InstName = FString::Printf(TEXT("HAUS_%s"), *HMat.Key.Replace(TEXT("."), TEXT("_")));
    UMaterialInstanceDynamic* DynMat = UMaterialInstanceDynamic::Create(Base, Outer, FName(*InstName));
    if (!DynMat) return nullptr;

    DynMat->SetVectorParameterValue(TEXT("BaseColor"), HMat.Color);
    DynMat->SetScalarParameterValue(TEXT("Metallic"), HMat.Key.Contains(TEXT("steel")) ? 0.8f : 0.0f);
    DynMat->SetScalarParameterValue(TEXT("Roughness"), HMat.Key.Contains(TEXT("steel")) ? 0.3f : 0.7f);

    MaterialCache.Add(HMat.Key, DynMat);
    return DynMat;
}
