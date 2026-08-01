// Builds procedural mesh sections from HAUS part data
#pragma once

#include "CoreMinimal.h"
#include "HAUSModelParser.h"

class UProceduralMeshComponent;

class HAUSBRIDGE_API FHAUSMeshBuilder
{
public:
    /** Scale factor: HAUS mm → Unreal cm */
    static constexpr double HAUS_TO_UE = 0.1;

    /** Apply a HAUS part's geometry to a procedural mesh component */
    static void ApplyToMeshComponent(UProceduralMeshComponent* PMC, const FHAUSPartData& Part, UObject* Outer);

    /** Convert HAUS position (mm) to Unreal position (cm) */
    static FVector HAUStoUE(const FVector& HausPos);
};
