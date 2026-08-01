#include "HAUSMeshBuilder.h"
#include "ProceduralMeshComponent.h"

FVector FHAUSMeshBuilder::HAUStoUE(const FVector& HausPos)
{
    return FVector(HausPos.X * HAUS_TO_UE, HausPos.Y * HAUS_TO_UE, HausPos.Z * HAUS_TO_UE);
}

void FHAUSMeshBuilder::ApplyToMeshComponent(UProceduralMeshComponent* PMC, const FHAUSPartData& Part, UObject* Outer)
{
    if (!PMC || Part.Positions.Num() == 0 || Part.Indices.Num() == 0)
        return;

    // Convert positions to UE coordinates
    TArray<FVector> Vertices;
    Vertices.Reserve(Part.Positions.Num());
    for (const FVector& Pos : Part.Positions)
    {
        Vertices.Add(HAUStoUE(Pos));
    }

    // Build triangle array (reverse winding for UE)
    TArray<int32> Triangles;
    Triangles.Reserve(Part.Indices.Num());
    for (uint32 Idx : Part.Indices)
    {
        Triangles.Add(static_cast<int32>(Idx));
    }

    // Compute normals per-triangle
    TArray<FVector> Normals;
    Normals.SetNumZeroed(Vertices.Num());

    for (int32 i = 0; i + 2 < Triangles.Num(); i += 3)
    {
        int32 I0 = Triangles[i];
        int32 I1 = Triangles[i + 1];
        int32 I2 = Triangles[i + 2];

        if (I0 >= Vertices.Num() || I1 >= Vertices.Num() || I2 >= Vertices.Num())
            continue;

        FVector Normal = FVector::CrossProduct(Vertices[I1] - Vertices[I0], Vertices[I2] - Vertices[I0]).GetSafeNormal();
        Normals[I0] += Normal;
        Normals[I1] += Normal;
        Normals[I2] += Normal;
    }

    // Normalize
    for (FVector& N : Normals)
    {
        if (N.SizeSquared() > SMALL_NUMBER)
            N.Normalize();
        else
            N = FVector::UpVector;
    }

    // UVs — simple planar projection
    TArray<FVector2D> UVs;
    UVs.Reserve(Vertices.Num());
    for (const FVector& V : Vertices)
    {
        UVs.Add(FVector2D(V.X / 100.0, V.Y / 100.0));
    }

    // Empty vertex colors and tangents
    TArray<FColor> Colors;
    Colors.SetNum(Vertices.Num());
    for (FColor& C : Colors) C = FColor::White;

    TArray<FProcMeshTangent> Tangents;
    Tangents.SetNum(Vertices.Num());

    // Create mesh section
    PMC->CreateMeshSection(0, Vertices, Triangles, Normals, UVs, Colors, Tangents, true);
}
