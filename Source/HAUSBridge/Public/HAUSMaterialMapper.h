// Maps HAUS material keys to UE material instances
#pragma once

#include "CoreMinimal.h"
#include "HAUSModelParser.h"

class UMaterialInterface;
class UMaterialInstanceDynamic;

class HAUSBRIDGE_API FHAUSMaterialMapper
{
public:
    /** Get or create a UE material for this HAUS material */
    static UMaterialInstanceDynamic* GetOrCreateMaterial(const FHAUSMaterialData& HMat, UObject* Outer);

    /** Initialize default materials (call once on module startup) */
    static void InitDefaults();

    /** Clear cache (for reimport) */
    static void ClearCache();

private:
    static TMap<FString, UMaterialInstanceDynamic*> MaterialCache;
    static UMaterialInterface* BaseMaterial;
    static UMaterialInterface* GlassMaterial;
};
