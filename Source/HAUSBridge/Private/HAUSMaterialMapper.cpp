#include "HAUSMaterialMapper.h"
#include "Materials/MaterialInstanceDynamic.h"
#include "Materials/Material.h"
#include "Engine/Texture2D.h"
#include "UObject/SoftObjectPath.h"

TMap<FString, UMaterialInstanceDynamic*> FHAUSMaterialMapper::MaterialCache;
TMap<FString, FLinearColor> FHAUSMaterialMapper::DefaultColors;
UMaterialInterface* FHAUSMaterialMapper::BaseMaterial = nullptr;

void FHAUSMaterialMapper::InitDefaults()
{
    DefaultColors.Add(TEXT("Steel_UB"),       FLinearColor(0.3f, 0.32f, 0.35f));
    DefaultColors.Add(TEXT("Steel_UC"),       FLinearColor(0.3f, 0.32f, 0.35f));
    DefaultColors.Add(TEXT("Steel_PFC"),      FLinearColor(0.3f, 0.32f, 0.35f));
    DefaultColors.Add(TEXT("Concrete_Slab"),  FLinearColor(0.6f, 0.58f, 0.55f));
    DefaultColors.Add(TEXT("Concrete_Footing"), FLinearColor(0.55f, 0.53f, 0.5f));
    DefaultColors.Add(TEXT("Timber_Frame"),   FLinearColor(0.65f, 0.45f, 0.25f));
    DefaultColors.Add(TEXT("Timber_Cladding"), FLinearColor(0.55f, 0.38f, 0.2f));
    DefaultColors.Add(TEXT("Glass_Clear"),    FLinearColor(0.8f, 0.9f, 1.0f));
    DefaultColors.Add(TEXT("Glass_Obscure"),  FLinearColor(0.7f, 0.75f, 0.8f));
    DefaultColors.Add(TEXT("Plaster_Board"),  FLinearColor(0.95f, 0.93f, 0.9f));
    DefaultColors.Add(TEXT("Insulation"),     FLinearColor(0.9f, 0.85f, 0.4f));
    DefaultColors.Add(TEXT("Brick"),          FLinearColor(0.6f, 0.3f, 0.2f));
    DefaultColors.Add(TEXT("Roof_Sheet"),     FLinearColor(0.25f, 0.25f, 0.28f));
    DefaultColors.Add(TEXT("Floor_Tile"),     FLinearColor(0.8f, 0.78f, 0.75f));
    DefaultColors.Add(TEXT("Wall_Tile"),      FLinearColor(0.85f, 0.83f, 0.8f));
}

FString FHAUSMaterialMapper::GetBaseMaterialPath(const FString& HAUSName)
{
    if (HAUSName.Contains(TEXT("Glass")))
        return TEXT("/Engine/EngineMaterials/DefaultMaterial.DefaultMaterial");
    return TEXT("/Engine/EngineMaterials/DefaultMaterial.DefaultMaterial");
}

UMaterialInstanceDynamic* FHAUSMaterialMapper::GetOrCreateMaterial(const FHAUSMaterialData& HMat, UObject* Outer)
{
    if (UMaterialInstanceDynamic** Found = MaterialCache.Find(HMat.Name))
    {
        return *Found;
    }

    if (!BaseMaterial)
    {
        BaseMaterial = LoadObject<UMaterialInterface>(nullptr, TEXT("/Engine/EngineMaterials/DefaultMaterial.DefaultMaterial"));
    }
    if (!BaseMaterial)
        return nullptr;

    FString InstName = FString::Printf(TEXT("HAUS_Mat_%s"), *HMat.Name.Replace(TEXT(" "), TEXT("_")));
    UMaterialInstanceDynamic* DynMat = UMaterialInstanceDynamic::Create(BaseMaterial, Outer, FName(*InstName));
    if (!DynMat)
        return nullptr;

    FLinearColor Color = HMat.Color;
    if (HMat.Color == FLinearColor::White)
    {
        if (const FLinearColor* DefColor = DefaultColors.Find(HMat.Name))
        {
            Color = *DefColor;
        }
    }

    DynMat->SetVectorParameterValue(TEXT("BaseColor"), Color);
    DynMat->SetScalarParameterValue(TEXT("Metallic"), HMat.Metalness);
    DynMat->SetScalarParameterValue(TEXT("Roughness"), HMat.Roughness);

    MaterialCache.Add(HMat.Name, DynMat);
    return DynMat;
}
