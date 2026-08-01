#include "HAUSModelParser.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Dom/JsonObject.h"
#include "HAL/PlatformFilemanager.h"
#include "Misc/FileHelper.h"

bool FHAUSModelParser::ParseFile(const FString& FilePath, FHAUSModelData& OutModel)
{
    FString JsonString;
    if (!FFileHelper::LoadFileToString(JsonString, *FilePath))
    {
        UE_LOG(LogTemp, Error, TEXT("HAUS: Failed to read file: %s"), *FilePath);
        return false;
    }
    return ParseString(JsonString, OutModel);
}

bool FHAUSModelParser::ParseString(const FString& JsonString, FHAUSModelData& OutModel)
{
    TSharedPtr<FJsonObject> Root;
    TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonString);
    if (!FJsonSerializer::Deserialize(Reader, Root) || !Root.IsValid())
    {
        UE_LOG(LogTemp, Error, TEXT("HAUS: Failed to parse JSON"));
        return false;
    }

    // Metadata
    if (TSharedPtr<FJsonObject> Meta = Root->GetObjectField(TEXT("metadata")))
    {
        OutModel.Generator = Meta->GetStringField(TEXT("generator"));
    }

    // Geometries
    if (!ParseGeometries(Root, OutModel.Geometries))
        return false;

    // Materials
    if (!ParseMaterials(Root, OutModel.Materials))
        return false;

    // Scene graph
    if (TSharedPtr<FJsonObject> Obj = Root->GetObjectField(TEXT("object")))
    {
        if (!ParseObject(Obj, OutModel.Root))
            return false;
    }

    UE_LOG(LogTemp, Log, TEXT("HAUS: Parsed %d geometries, %d materials"),
        OutModel.Geometries.Num(), OutModel.Materials.Num());
    return true;
}

bool FHAUSModelParser::ParseGeometries(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSGeometryData>& OutGeos)
{
    const TArray<TSharedPtr<FJsonValue>>* GeosArr;
    if (!Root->TryGetArrayField(TEXT("geometries"), GeosArr))
        return true;

    for (const auto& GeoVal : *GeosArr)
    {
        const TSharedPtr<FJsonObject>* GeoObj;
        if (!GeoVal->TryGetObject(GeoObj)) continue;

        FHAUSGeometryData Geo;
        Geo.UUID = (*GeoObj)->GetStringField(TEXT("uuid"));

        const TSharedPtr<FJsonObject>* DataObj;
        if ((*GeoObj)->TryGetObjectField(TEXT("data"), DataObj))
        {
            const TSharedPtr<FJsonObject>* Attrs;
            if ((*DataObj)->TryGetObjectField(TEXT("attributes"), Attrs))
            {
                // Positions
                const TSharedPtr<FJsonObject>* PosObj;
                if ((*Attrs)->TryGetObjectField(TEXT("position"), PosObj))
                {
                    TArray<float> Floats;
                    if (ParseAttributeFloatArray(*PosObj, Floats))
                    {
                        Geo.Positions.Reserve(Floats.Num() / 3);
                        for (int32 i = 0; i + 2 < Floats.Num(); i += 3)
                        {
                            // Three.js Y-up → Unreal Z-up: swap Y and Z, scale cm
                            Geo.Positions.Add(FVector3f(Floats[i] * 100.0f, Floats[i + 2] * 100.0f, Floats[i + 1] * 100.0f));
                        }
                    }
                }

                // Normals
                const TSharedPtr<FJsonObject>* NormObj;
                if ((*Attrs)->TryGetObjectField(TEXT("normal"), NormObj))
                {
                    TArray<float> Floats;
                    if (ParseAttributeFloatArray(*NormObj, Floats))
                    {
                        Geo.Normals.Reserve(Floats.Num() / 3);
                        for (int32 i = 0; i + 2 < Floats.Num(); i += 3)
                        {
                            Geo.Normals.Add(FVector3f(Floats[i], Floats[i + 2], Floats[i + 1]));
                        }
                    }
                }

                // UVs
                const TSharedPtr<FJsonObject>* UVObj;
                if ((*Attrs)->TryGetObjectField(TEXT("uv"), UVObj))
                {
                    TArray<float> Floats;
                    if (ParseAttributeFloatArray(*UVObj, Floats))
                    {
                        Geo.UVs.Reserve(Floats.Num() / 2);
                        for (int32 i = 0; i + 1 < Floats.Num(); i += 2)
                        {
                            Geo.UVs.Add(FVector2f(Floats[i], Floats[i + 1]));
                        }
                    }
                }
            }

            // Index
            const TSharedPtr<FJsonObject>* IndexObj;
            if ((*DataObj)->TryGetObjectField(TEXT("index"), IndexObj))
            {
                TArray<float> Floats;
                if (ParseAttributeFloatArray(*IndexObj, Floats))
                {
                    Geo.Indices.Reserve(Floats.Num());
                    for (float F : Floats)
                    {
                        Geo.Indices.Add(static_cast<uint32>(F));
                    }
                }
            }
        }

        OutGeos.Add(MoveTemp(Geo));
    }
    return true;
}

bool FHAUSModelParser::ParseMaterials(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSMaterialData>& OutMats)
{
    const TArray<TSharedPtr<FJsonValue>>* MatsArr;
    if (!Root->TryGetArrayField(TEXT("materials"), MatsArr))
        return true;

    for (const auto& MatVal : *MatsArr)
    {
        const TSharedPtr<FJsonObject>* MatObj;
        if (!MatVal->TryGetObject(MatObj)) continue;

        FHAUSMaterialData Mat;
        Mat.UUID = (*MatObj)->GetStringField(TEXT("uuid"));
        Mat.Name = (*MatObj)->GetStringField(TEXT("name"));

        const TArray<TSharedPtr<FJsonValue>>* ColorArr;
        if ((*MatObj)->TryGetArrayField(TEXT("color"), ColorArr))
        {
            if (ColorArr->Num() >= 3)
            {
                Mat.Color = FLinearColor(
                    (*ColorArr)[0]->AsNumber(),
                    (*ColorArr)[1]->AsNumber(),
                    (*ColorArr)[2]->AsNumber()
                );
            }
        }

        Mat.Metalness = (*MatObj)->GetNumberField(TEXT("metalness"));
        Mat.Roughness = (*MatObj)->GetNumberField(TEXT("roughness"));

        if ((*MatObj)->HasField(TEXT("opacity")))
            Mat.Opacity = (*MatObj)->GetNumberField(TEXT("opacity"));

        if ((*MatObj)->HasField(TEXT("side")))
            Mat.bDoubleSided = (*MatObj)->GetStringField(TEXT("side")) == TEXT("DoubleSide");

        OutMats.Add(MoveTemp(Mat));
    }
    return true;
}

bool FHAUSModelParser::ParseObject(const TSharedPtr<FJsonObject>& Obj, FHAUSMeshNode& OutNode)
{
    OutNode.Name = Obj->GetStringField(TEXT("name"));
    OutNode.GeometryUUID = Obj->GetStringField(TEXT("geometry"));
    OutNode.MaterialUUID = Obj->GetStringField(TEXT("material"));

    // Transform
    const TArray<TSharedPtr<FJsonValue>>* PosArr;
    if (Obj->TryGetArrayField(TEXT("position"), PosArr) && PosArr->Num() >= 3)
    {
        FVector Pos((*PosArr)[0]->AsNumber() * 100.0f, (*PosArr)[2]->AsNumber() * 100.0f, (*PosArr)[1]->AsNumber() * 100.0f);
        OutNode.Transform.SetLocation(Pos);
    }

    const TArray<TSharedPtr<FJsonValue>>* ScaleArr;
    if (Obj->TryGetArrayField(TEXT("scale"), ScaleArr) && ScaleArr->Num() >= 3)
    {
        FVector Scale((*ScaleArr)[0]->AsNumber(), (*ScaleArr)[2]->AsNumber(), (*ScaleArr)[1]->AsNumber());
        OutNode.Transform.SetScale3D(Scale);
    }

    // UserData
    const TSharedPtr<FJsonObject>* UserDataObj;
    if (Obj->TryGetObjectField(TEXT("userData"), UserDataObj))
    {
        for (const auto& Pair : (*UserDataObj)->Values)
        {
            OutNode.UserData.Add(Pair.Key, Pair.Value->AsString());
        }
    }

    // Children
    const TArray<TSharedPtr<FJsonValue>>* ChildrenArr;
    if (Obj->TryGetArrayField(TEXT("children"), ChildrenArr))
    {
        for (const auto& ChildVal : *ChildrenArr)
        {
            const TSharedPtr<FJsonObject>* ChildObj;
            if (ChildVal->TryGetObject(ChildObj))
            {
                FHAUSMeshNode Child;
                if (ParseObject(*ChildObj, Child))
                {
                    OutNode.Children.Add(MoveTemp(Child));
                }
            }
        }
    }

    return true;
}

bool FHAUSModelParser::ParseAttributeFloatArray(const TSharedPtr<FJsonObject>& AttrObj, TArray<float>& OutArray)
{
    const TArray<TSharedPtr<FJsonValue>>* Arr;
    if (!AttrObj->TryGetArrayField(TEXT("array"), Arr))
        return false;

    OutArray.Reserve(Arr->Num());
    for (const auto& Val : *Arr)
    {
        OutArray.Add(Val->AsNumber());
    }
    return true;
}
