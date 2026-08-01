// Builds UStaticMesh from HAUS geometry data
#pragma once

#include "CoreMinimal.h"
#include "HAUSModelParser.h"

class HAUSBRIDGE_API FHAUSMeshBuilder
{
public:
    /** Create a UStaticMesh from HAUS geometry. Returns nullptr on failure. */
    static UStaticMesh* BuildMesh(const FHAUSGeometryData& Geometry, UObject* Outer, const FString& Name);

    /** Create all meshes from a full model and return them keyed by node name */
    static TMap<FString, UStaticMesh*> BuildAllMeshes(const FHAUSModelData& Model, UObject* Outer);

private:
    static void ApplyGeometryToFMesh(FMeshDescription& MeshDesc, const FHAUSGeometryData& Geo);
};
