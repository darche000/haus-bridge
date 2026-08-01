// HAUS Model Parser — reads native HAUS model.json into engine-ready structs
#pragma once

#include "CoreMinimal.h"
#include "Dom/JsonObject.h"
#include "HAUSModelParser.generated.h"

/** A single part (structural element, cladding, joinery, etc.) */
USTRUCT(BlueprintType)
struct FHAUSPartData
{
    GENERATED_BODY()

    UPROPERTY() FString ID;
    UPROPERTY() FString Name;
    UPROPERTY() FString Layer;       // e.g. "structure.steel.column", "envelope.cladding"
    UPROPERTY() FString Role;        // e.g. "structure", "envelope", "finish"
    UPROPERTY() FString MaterialKey; // e.g. "steel.structural", "timber.lining"

    /** Flat array of vertex positions [x0,y0,z0, x1,y1,z1, ...] in mm */
    UPROPERTY() TArray<FVector> Positions;

    /** Triangle indices (references Positions) */
    UPROPERTY() TArray<uint32> Indices;

    /** Edge line segments for wireframe / true edges */
    UPROPERTY() TArray<FVector> Edges;

    /** Steel profile metadata */
    UPROPERTY() FString Profile;     // e.g. "100x100x4.0 SHS"
    UPROPERTY() FString Family;      // e.g. "SHS", "UB", "PFC"
    UPROPERTY() FString SteelTag;    // e.g. "C" for column, "B" for beam
    UPROPERTY() float Length = 0.0f;  // mm
    UPROPERTY() float Mass = 0.0f;   // kg
    UPROPERTY() FString Standard;    // e.g. "AS/NZS 1163"
};

/** Material definition from HAUS */
USTRUCT(BlueprintType)
struct FHAUSMaterialData
{
    GENERATED_BODY()

    UPROPERTY() FString Key;         // e.g. "steel.structural"
    UPROPERTY() FString Name;        // e.g. "Structural steel, hot-dip galvanised"
    UPROPERTY() FLinearColor Color = FLinearColor::White;
    UPROPERTY() bool bTransparent = false;
};

/** A room / space */
USTRUCT(BlueprintType)
struct FHAUSSpaceData
{
    GENERATED_BODY()

    UPROPERTY() FString ID;
    UPROPERTY() FString Name;
    UPROPERTY() FString Kind;        // e.g. "living", "bedroom", "bathroom"
    UPROPERTY() TArray<FVector2D> Footprint; // 2D polygon in mm
    UPROPERTY() int32 Level = 0;
    UPROPERTY() double FFL = 0.0;    // finished floor level mm
    UPROPERTY() double Ceiling = 0.0; // ceiling height mm
    UPROPERTY() bool bOutdoor = false;
};

/** A door or window opening */
USTRUCT(BlueprintType)
struct FHAUSOpeningData
{
    GENERATED_BODY()

    UPROPERTY() FString ID;
    UPROPERTY() FString Kind;        // "void", "door", "window"
    UPROPERTY() FVector Centre;
    UPROPERTY() FVector Normal;
    UPROPERTY() double Width = 0.0;  // mm
    UPROPERTY() double Height = 0.0; // mm
    UPROPERTY() double Sill = 0.0;   // mm
    UPROPERTY() double Head = 0.0;   // mm
};

/** A floor level */
USTRUCT(BlueprintType)
struct FHAUSLevelData
{
    GENERATED_BODY()

    UPROPERTY() int32 Index = 0;
    UPROPERTY() FString Name;
    UPROPERTY() double FFL = 0.0;         // finished floor level mm
    UPROPERTY() double CeilingHeight = 0.0; // mm
};

/** Top-level parsed HAUS model */
USTRUCT(BlueprintType)
struct FHAUSModelData
{
    GENERATED_BODY()

    UPROPERTY() FString Name;
    UPROPERTY() FString Units;       // "mm"
    UPROPERTY() FString Up;          // "z"
    UPROPERTY() TArray<FHAUSPartData> Parts;
    UPROPERTY() TArray<FHAUSMaterialData> Materials;
    UPROPERTY() TArray<FHAUSSpaceData> Spaces;
    UPROPERTY() TArray<FHAUSOpeningData> Openings;
    UPROPERTY() TArray<FHAUSLevelData> Levels;
    UPROPERTY() FVector BoundsMin;
    UPROPERTY() FVector BoundsMax;
};

/** Parse HAUS model.json into FHAUSModelData */
class HAUSBRIDGE_API FHAUSModelParser
{
public:
    static bool ParseFile(const FString& FilePath, FHAUSModelData& OutModel);
    static bool ParseString(const FString& JsonString, FHAUSModelData& OutModel);

private:
    static bool ParseMaterials(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSMaterialData>& OutMats);
    static bool ParseParts(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSPartData>& OutParts);
    static bool ParseSpaces(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSSpaceData>& OutSpaces);
    static bool ParseOpenings(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSOpeningData>& OutOpenings);
    static bool ParseLevels(const TSharedPtr<FJsonObject>& Root, TArray<FHAUSLevelData>& OutLevels);
    static FLinearColor HexToLinearColor(const FString& Hex);
    static bool ParseFloatArray(const TArray<TSharedPtr<FJsonValue>>* Arr, TArray<float>& Out);
    static bool ParseDoubleArray(const TArray<TSharedPtr<FJsonValue>>* Arr, TArray<double>& Out);
};
