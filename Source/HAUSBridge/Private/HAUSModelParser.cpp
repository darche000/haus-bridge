#include "HAUSModelParser.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Dom/JsonObject.h"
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

    OutModel.Name = Root->GetStringField(TEXT("name"));
    OutModel.Units = Root->GetStringField(TEXT("units"));
    OutModel.Up = Root->GetStringField(TEXT("up"));

    // Bounds
    const TSharedPtr<FJsonObject>* BoundsObj;
    if (Root->TryGetObjectField(TEXT("bounds"), BoundsObj))
    {
        const TArray<TSharedPtr<FJsonValue>>* MinArr;
        const TArray<TSharedPtr<FJsonValue>>* MaxArr;
        if ((*BoundsObj)->TryGetArrayField(TEXT("min"), MinArr) && MinArr->Num() >= 3)
        {
            OutModel.BoundsMin = FVector((*MinArr)[0]->AsNumber(), (*MinArr)[1]->AsNumber(), (*MinArr)[2]->AsNumber());
        }
        if ((*BoundsObj)->TryGetArrayField(TEXT("max"), MaxArr) && MaxArr->Num() >= 3)
        {
            OutModel.BoundsMax = FVector((*MaxArr)[0]->AsNumber(), (*MaxArr)[1]->AsNumber(), (*MaxArr)[2]->AsNumber());
        }
    }

    if (!ParseMaterials(Root, OutModel.Materials)) return false;
    if (!ParseParts(Root, OutModel.Parts)) return false;
    if (!ParseSpaces(Root, OutModel.Spaces)) return false;
    if (!ParseOpenings(Root, OutModel.Openings)) return false;
    if (!ParseLevels(Root, OutModel.Levels)) return false;

    UE_LOG(LogTemp, Log, TEXT("HAUS: Parsed '%s' — %d parts, %d materials, %d spaces, %d openings, %d levels"),
        *OutModel.Name, OutModel.Parts.Num(), OutModel.Materials.Num(),
        OutModel.Spaces.Num(), OutModel.Openings.Num(), OutModel.Levels.Num());
    return true;
}

bool FHAUSModelParser::ParseMaterials(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSMaterialData>& OutMats)
{
    const TSharedPtr<FJsonObject>* MatsObj;
    if (!Root->TryGetObjectField(TEXT("materials"), MatsObj))
        return true;

    for (const auto& Pair : (*MatsObj)->Values)
    {
        const TSharedPtr<FJsonObject>* MatObj;
        if (!Pair.Value->TryGetObject(MatObj)) continue;

        FHAUSMaterialData Mat;
        Mat.Key = Pair.Key;
        Mat.Name = (*MatObj)->GetStringField(TEXT("name"));
        Mat.Color = HexToLinearColor((*MatObj)->GetStringField(TEXT("colour")));

        if ((*MatObj)->HasField(TEXT("transparent")))
            Mat.bTransparent = (*MatObj)->GetBoolField(TEXT("transparent"));

        OutMats.Add(MoveTemp(Mat));
    }
    return true;
}

bool FHAUSModelParser::ParseParts(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSPartData>& OutParts)
{
    const TArray<TSharedPtr<FJsonValue>>* PartsArr;
    if (!Root->TryGetArrayField(TEXT("parts"), PartsArr))
        return true;

    OutParts.Reserve(PartsArr->Num());

    for (const auto& PartVal : *PartsArr)
    {
        const TSharedPtr<FJsonObject>* PartObj;
        if (!PartVal->TryGetObject(PartObj)) continue;

        FHAUSPartData Part;
        Part.ID = (*PartObj)->GetStringField(TEXT("id"));
        Part.Name = (*PartObj)->GetStringField(TEXT("name"));
        Part.Layer = (*PartObj)->GetStringField(TEXT("layer"));
        Part.Role = (*PartObj)->GetStringField(TEXT("role"));
        Part.MaterialKey = (*PartObj)->GetStringField(TEXT("material"));

        // Positions
        const TArray<TSharedPtr<FJsonValue>>* PosArr;
        if ((*PartObj)->TryGetArrayField(TEXT("positions"), PosArr))
        {
            TArray<float> Floats;
            if (ParseFloatArray(PosArr, Floats))
            {
                Part.Positions.Reserve(Floats.Num() / 3);
                for (int32 i = 0; i + 2 < Floats.Num(); i += 3)
                {
                    Part.Positions.Add(FVector(
                        static_cast<double>(Floats[i]),
                        static_cast<double>(Floats[i + 1]),
                        static_cast<double>(Floats[i + 2])
                    ));
                }
            }
        }

        // Indices
        const TArray<TSharedPtr<FJsonValue>>* IdxArr;
        if ((*PartObj)->TryGetArrayField(TEXT("indices"), IdxArr))
        {
            TArray<float> Floats;
            if (ParseFloatArray(IdxArr, Floats))
            {
                Part.Indices.Reserve(Floats.Num());
                for (float F : Floats)
                    Part.Indices.Add(static_cast<uint32>(F));
            }
        }

        // Edges
        const TArray<TSharedPtr<FJsonValue>>* EdgeArr;
        if ((*PartObj)->TryGetArrayField(TEXT("edges"), EdgeArr))
        {
            TArray<float> Floats;
            if (ParseFloatArray(EdgeArr, Floats))
            {
                Part.Edges.Reserve(Floats.Num() / 3);
                for (int32 i = 0; i + 2 < Floats.Num(); i += 3)
                {
                    Part.Edges.Add(FVector(Floats[i], Floats[i + 1], Floats[i + 2]));
                }
            }
        }

        // Metadata
        const TSharedPtr<FJsonObject>* MetaObj;
        if ((*PartObj)->TryGetObjectField(TEXT("meta"), MetaObj))
        {
            if ((*MetaObj)->HasField(TEXT("profile")))
                Part.Profile = (*MetaObj)->GetStringField(TEXT("profile"));
            if ((*MetaObj)->HasField(TEXT("length")))
                Part.Length = (*MetaObj)->GetNumberField(TEXT("length"));
            if ((*MetaObj)->HasField(TEXT("mass")))
                Part.Mass = (*MetaObj)->GetNumberField(TEXT("mass"));
            if ((*MetaObj)->HasField(TEXT("tag")))
                Part.SteelTag = (*MetaObj)->GetStringField(TEXT("tag"));
            if ((*MetaObj)->HasField(TEXT("family")))
                Part.Family = (*MetaObj)->GetStringField(TEXT("family"));
            if ((*MetaObj)->HasField(TEXT("standard")))
                Part.Standard = (*MetaObj)->GetStringField(TEXT("standard"));
        }

        OutParts.Add(MoveTemp(Part));
    }
    return true;
}

bool FHAUSModelParser::ParseSpaces(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSSpaceData>& OutSpaces)
{
    const TArray<TSharedPtr<FJsonValue>>* SpacesArr;
    if (!Root->TryGetArrayField(TEXT("spaces"), SpacesArr))
        return true;

    for (const auto& SpaceVal : *SpacesArr)
    {
        const TSharedPtr<FJsonObject>* SpaceObj;
        if (!SpaceVal->TryGetObject(SpaceObj)) continue;

        FHAUSSpaceData Space;
        Space.ID = (*SpaceObj)->GetStringField(TEXT("id"));
        Space.Name = (*SpaceObj)->GetStringField(TEXT("name"));
        Space.Kind = (*SpaceObj)->GetStringField(TEXT("kind"));
        Space.Level = (*SpaceObj)->GetNumberField(TEXT("level"));
        Space.FFL = (*SpaceObj)->GetNumberField(TEXT("ffl"));
        Space.Ceiling = (*SpaceObj)->GetNumberField(TEXT("ceiling"));
        Space.bOutdoor = (*SpaceObj)->GetBoolField(TEXT("outdoor"));

        const TArray<TSharedPtr<FJsonValue>>* FootArr;
        if ((*SpaceObj)->TryGetArrayField(TEXT("footprint"), FootArr))
        {
            TArray<double> Doubles;
            if (ParseDoubleArray(FootArr, Doubles))
            {
                Space.Footprint.Reserve(Doubles.Num() / 2);
                for (int32 i = 0; i + 1 < Doubles.Num(); i += 2)
                {
                    Space.Footprint.Add(FVector2D(Doubles[i], Doubles[i + 1]));
                }
            }
        }

        OutSpaces.Add(MoveTemp(Space));
    }
    return true;
}

bool FHAUSModelParser::ParseOpenings(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSOpeningData>& OutOpenings)
{
    const TArray<TSharedPtr<FJsonValue>>* OpenArr;
    if (!Root->TryGetArrayField(TEXT("openings"), OpenArr))
        return true;

    for (const auto& OpenVal : *OpenArr)
    {
        const TSharedPtr<FJsonObject>* OpenObj;
        if (!OpenVal->TryGetObject(OpenObj)) continue;

        FHAUSOpeningData Opening;
        Opening.ID = (*OpenObj)->GetStringField(TEXT("id"));
        Opening.Kind = (*OpenObj)->GetStringField(TEXT("kind"));
        Opening.Width = (*OpenObj)->GetNumberField(TEXT("width"));
        Opening.Height = (*OpenObj)->GetNumberField(TEXT("height"));
        Opening.Sill = (*OpenObj)->GetNumberField(TEXT("sill"));
        Opening.Head = (*OpenObj)->GetNumberField(TEXT("head"));

        const TSharedPtr<FJsonObject>* CentreObj;
        if ((*OpenObj)->TryGetObjectField(TEXT("centre"), CentreObj))
        {
            Opening.Centre = FVector(
                (*CentreObj)->GetNumberField(TEXT("x")),
                (*CentreObj)->GetNumberField(TEXT("y")),
                (*CentreObj)->GetNumberField(TEXT("z"))
            );
        }

        const TSharedPtr<FJsonObject>* NormalObj;
        if ((*OpenObj)->TryGetObjectField(TEXT("normal"), NormalObj))
        {
            Opening.Normal = FVector(
                (*NormalObj)->GetNumberField(TEXT("x")),
                (*NormalObj)->GetNumberField(TEXT("y")),
                (*NormalObj)->GetNumberField(TEXT("z"))
            );
        }

        OutOpenings.Add(MoveTemp(Opening));
    }
    return true;
}

bool FHAUSModelParser::ParseLevels(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSLevelData>& OutLevels)
{
    const TArray<TSharedPtr<FJsonValue>>* LevelsArr;
    if (!Root->TryGetArrayField(TEXT("levels"), LevelsArr))
        return true;

    for (const auto& LevelVal : *LevelsArr)
    {
        const TSharedPtr<FJsonObject>* LevelObj;
        if (!LevelVal->TryGetObject(LevelObj)) continue;

        FHAUSLevelData Level;
        Level.Index = (*LevelObj)->GetNumberField(TEXT("index"));
        Level.Name = (*LevelObj)->GetStringField(TEXT("name"));
        Level.FFL = (*LevelObj)->GetNumberField(TEXT("ffl"));
        Level.CeilingHeight = (*LevelObj)->GetNumberField(TEXT("ceilingHeight"));

        OutLevels.Add(MoveTemp(Level));
    }
    return true;
}

FLinearColor FHAUSModelParser::HexToLinearColor(const FString& Hex)
{
    FString Clean = Hex.Replace(TEXT("#"), TEXT(""));
    if (Clean.Len() < 6) return FLinearColor::White;

    // Manual hex parse — FParse::HexNumber API changed in UE 5.8
    auto HexByte = [](const FString& Str, int32 Offset) -> uint8
    {
        uint8 Result = 0;
        for (int32 i = 0; i < 2; i++)
        {
            TCHAR C = FChar::ToUpper(Str[Offset + i]);
            Result <<= 4;
            if (C >= '0' && C <= '9') Result |= (C - '0');
            else if (C >= 'A' && C <= 'F') Result |= (C - 'A' + 10);
        }
        return Result;
    };

    float R = HexByte(Clean, 0) / 255.0f;
    float G = HexByte(Clean, 2) / 255.0f;
    float B = HexByte(Clean, 4) / 255.0f;

    return FLinearColor(R, G, B);
}

bool FHAUSModelParser::ParseFloatArray(const TArray<TSharedPtr<FJsonValue>>* Arr, TArray<float>& Out)
{
    if (!Arr) return false;
    Out.Reserve(Arr->Num());
    for (const auto& Val : *Arr)
        Out.Add(Val->AsNumber());
    return true;
}

bool FHAUSModelParser::ParseDoubleArray(const TArray<TSharedPtr<FJsonValue>>* Arr, TArray<double>& Out)
{
    if (!Arr) return false;
    Out.Reserve(Arr->Num());
    for (const auto& Val : *Arr)
        Out.Add(Val->AsNumber());
    return true;
}
