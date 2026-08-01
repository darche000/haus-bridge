#include "HAUSMeshBuilder.h"
#include "MeshDescription.h"
#include "MeshDescriptionBuilder.h"
#include "StaticMeshAttributes.h"
#include "Engine/StaticMesh.h"
#include "StaticMeshResources.h"
#include "UObject/Package.h"

UStaticMesh* FHAUSMeshBuilder::BuildMesh(const FHAUSGeometryData& Geometry, UObject* Outer, const FString& Name)
{
    if (Geometry.Positions.Num() == 0)
        return nullptr;

    FString AssetName = FString::Printf(TEXT("HAUS_%s"), *Name.Replace(TEXT(" "), TEXT("_")));
    UStaticMesh* StaticMesh = NewObject<UStaticMesh>(Outer, FName(*AssetName), RF_Public | RF_Standalone);

    FMeshDescription MeshDesc;
    FStaticMeshAttributes Attrs(MeshDesc);
    Attrs.Register();

    ApplyGeometryToFMesh(MeshDesc, Geometry);

    TArray<const FMeshDescription*> MeshDescPtrs;
    MeshDescPtrs.Add(&MeshDesc);
    StaticMesh->BuildFromMeshDescriptions(MeshDescPtrs);

    StaticMesh->GetBodySetup()->CollisionTraceFlag = ECollisionTraceFlag::CTF_UseDefault;

    return StaticMesh;
}

void FHAUSMeshBuilder::ApplyGeometryToFMesh(FMeshDescription& MeshDesc, const FHAUSGeometryData& Geo)
{
    FStaticMeshAttributes Attrs(MeshDesc);
    TVertexAttributesRef<FVector3f> VertexPositions = Attrs.GetVertexPositions();
    TVertexInstanceAttributesRef<FVector3f> VertexInstanceNormals = Attrs.GetVertexInstanceNormals();
    TVertexInstanceAttributesRef<FVector4f> VertexInstanceColors = Attrs.GetVertexInstanceColors();
    TVertexInstanceAttributesRef<FVector2f> VertexInstanceUVs = Attrs.GetVertexInstanceUVs();

    MeshDesc.ReserveNewVertices(Geo.Positions.Num());
    MeshDesc.ReserveNewVertexInstances(Geo.Positions.Num());
    MeshDesc.ReserveNewTriangles(Geo.Indices.Num() / 3);

    TArray<FVertexID> VertexIDs;
    VertexIDs.Reserve(Geo.Positions.Num());
    for (const FVector3f& Pos : Geo.Positions)
    {
        FVertexID VID = MeshDesc.CreateVertex();
        VertexPositions[VID] = Pos;
        VertexIDs.Add(VID);
    }

    bool bHasNormals = Geo.Normals.Num() == Geo.Positions.Num();
    bool bHasUVs = Geo.UVs.Num() == Geo.Positions.Num();

    for (int32 i = 0; i + 2 < Geo.Indices.Num(); i += 3)
    {
        uint32 I0 = Geo.Indices[i];
        uint32 I1 = Geo.Indices[i + 1];
        uint32 I2 = Geo.Indices[i + 2];

        if (I0 >= (uint32)Geo.Positions.Num() ||
            I1 >= (uint32)Geo.Positions.Num() ||
            I2 >= (uint32)Geo.Positions.Num())
            continue;

        FVertexInstanceID Inst0 = MeshDesc.CreateVertexInstance();
        FVertexInstanceID Inst1 = MeshDesc.CreateVertexInstance();
        FVertexInstanceID Inst2 = MeshDesc.CreateVertexInstance();

        FTriangleID TriID = MeshDesc.CreateTriangle(FPolygonID(), {Inst0, Inst1, Inst2});

        auto SetInstance = [&](FVertexInstanceID Inst, uint32 VertIdx)
        {
            if (bHasNormals)
                VertexInstanceNormals[Inst] = Geo.Normals[VertIdx];
            if (bHasUVs && VertIdx < (uint32)Geo.UVs.Num())
                VertexInstanceUVs.Set(Inst, 0, Geo.UVs[VertIdx]);
            VertexInstanceColors[Inst] = FVector4f(1, 1, 1, 1);
        };

        SetInstance(Inst0, I0);
        SetInstance(Inst1, I1);
        SetInstance(Inst2, I2);
    }
}

TMap<FString, UStaticMesh*> FHAUSMeshBuilder::BuildAllMeshes(const FHAUSModelData& Model, UObject* Outer)
{
    TMap<FString, UStaticMesh*> Result;
    TMap<FString, const FHAUSGeometryData*> GeoMap;
    for (const FHAUSGeometryData& Geo : Model.Geometries)
    {
        GeoMap.Add(Geo.UUID, &Geo);
    }

    TQueue<FHAUSMeshNode> Queue;
    Queue.Enqueue(Model.Root);

    while (!Queue.IsEmpty())
    {
        FHAUSMeshNode Node;
        Queue.Dequeue(Node);

        if (!Node.GeometryUUID.IsEmpty())
        {
            const FHAUSGeometryData** GeoPtr = GeoMap.Find(Node.GeometryUUID);
            if (GeoPtr && *GeoPtr)
            {
                UStaticMesh* Mesh = BuildMesh(**GeoPtr, Outer, Node.Name);
                if (Mesh)
                {
                    Result.Add(Node.Name, Mesh);
                }
            }
        }

        for (const FHAUSMeshNode& Child : Node.Children)
        {
            Queue.Enqueue(Child);
        }
    }

    return Result;
}
