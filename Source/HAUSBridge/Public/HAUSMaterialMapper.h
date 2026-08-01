// Maps HAUS material names to UE material instances
#pragma once

#include "CoreMinimal.h"
#include "HAUSModelParser.h"

class UMaterialInterface;
class UMaterialInstanceDynamic;

class HAUSBRIDGE_API FHAUSMaterialMapper
{
public:
    /** Get or create a UE material matching this HAUS material */
    static UMaterialInstanceDynamic* GetOrCreateMaterial(const FHAUSMaterialData& HMat, UObject* Outer);

    /** Map a HAUS material name to a base material asset path */
    static FString GetBaseMaterialPath(const FString& HAUSName);

    /** Initialize default materials (call once on module startup) */
    static void InitDefaults();

private:
    static TMap<FString, UMaterialInstanceDynamic*> MaterialCache;
    static TMap<FString, FLinearColor> DefaultColors;
    static UMaterialInterface* BaseMaterial;
};
