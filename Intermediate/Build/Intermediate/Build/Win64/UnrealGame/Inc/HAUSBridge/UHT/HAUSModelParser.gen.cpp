// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HAUSModelParser.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeHAUSModelParser() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase);
HAUSBRIDGE_API UScriptStruct* Z_Construct_UScriptStruct_FHAUSLevelData(ETypeConstructPhase);
HAUSBRIDGE_API UScriptStruct* Z_Construct_UScriptStruct_FHAUSMaterialData(ETypeConstructPhase);
HAUSBRIDGE_API UScriptStruct* Z_Construct_UScriptStruct_FHAUSModelData(ETypeConstructPhase);
HAUSBRIDGE_API UScriptStruct* Z_Construct_UScriptStruct_FHAUSOpeningData(ETypeConstructPhase);
HAUSBRIDGE_API UScriptStruct* Z_Construct_UScriptStruct_FHAUSPartData(ETypeConstructPhase);
HAUSBRIDGE_API UScriptStruct* Z_Construct_UScriptStruct_FHAUSSpaceData(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FHAUSPartData *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FHAUSPartData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FHAUSPartData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FHAUSPartData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A single part (structural element, cladding, joinery, etc.) */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "A single part (structural element, cladding, joinery, etc.)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Layer_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Role_MetaData[] = {
		{ "Comment", "// e.g. \"structure.steel.column\", \"envelope.cladding\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"structure.steel.column\", \"envelope.cladding\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaterialKey_MetaData[] = {
		{ "Comment", "// e.g. \"structure\", \"envelope\", \"finish\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"structure\", \"envelope\", \"finish\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Positions_MetaData[] = {
		{ "Comment", "/** Flat array of vertex positions [x0,y0,z0, x1,y1,z1, ...] in mm */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "Flat array of vertex positions [x0,y0,z0, x1,y1,z1, ...] in mm" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Indices_MetaData[] = {
		{ "Comment", "/** Triangle indices (references Positions) */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "Triangle indices (references Positions)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Edges_MetaData[] = {
		{ "Comment", "/** Edge line segments for wireframe / true edges */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "Edge line segments for wireframe / true edges" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Profile_MetaData[] = {
		{ "Comment", "/** Steel profile metadata */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "Steel profile metadata" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Family_MetaData[] = {
		{ "Comment", "// e.g. \"100x100x4.0 SHS\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"100x100x4.0 SHS\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SteelTag_MetaData[] = {
		{ "Comment", "// e.g. \"SHS\", \"UB\", \"PFC\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"SHS\", \"UB\", \"PFC\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Length_MetaData[] = {
		{ "Comment", "// e.g. \"C\" for column, \"B\" for beam\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"C\" for column, \"B\" for beam" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mass_MetaData[] = {
		{ "Comment", "// mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "mm" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Standard_MetaData[] = {
		{ "Comment", "// kg\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "kg" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FHAUSPartData constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Layer;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Role;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MaterialKey;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Positions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Positions;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_Indices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Indices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Edges_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Edges;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Profile;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Family;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SteelTag;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Length;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Mass;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Standard;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FHAUSPartData constinit property declarations ***********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FHAUSPartData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FHAUSPartData Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, ID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ID_MetaData), NewProp_ID_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Layer = { "Layer", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Layer), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Layer_MetaData), NewProp_Layer_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Role = { "Role", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Role), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Role_MetaData), NewProp_Role_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MaterialKey = { "MaterialKey", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, MaterialKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaterialKey_MetaData), NewProp_MaterialKey_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Positions_Inner = { "Positions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Positions = { "Positions", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Positions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Positions_MetaData), NewProp_Positions_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams UHT_STATICS::NewProp_Indices_Inner = { "Indices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::UInt32, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Indices = { "Indices", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Indices), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Indices_MetaData), NewProp_Indices_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Edges_Inner = { "Edges", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Edges = { "Edges", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Edges), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Edges_MetaData), NewProp_Edges_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Profile = { "Profile", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Profile), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Profile_MetaData), NewProp_Profile_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Family = { "Family", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Family), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Family_MetaData), NewProp_Family_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SteelTag = { "SteelTag", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, SteelTag), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SteelTag_MetaData), NewProp_SteelTag_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Length = { "Length", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Length), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Length_MetaData), NewProp_Length_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Mass = { "Mass", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Mass), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mass_MetaData), NewProp_Mass_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Standard = { "Standard", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSPartData, Standard), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Standard_MetaData), NewProp_Standard_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ID,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Layer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Role,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaterialKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Positions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Positions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Indices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Indices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Edges_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Edges,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Profile,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Family,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SteelTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Length,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Mass,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Standard,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FHAUSPartData Property Definitions **********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
	nullptr,
	&NewStructOps,
	"HAUSPartData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FHAUSPartData>(),
	alignof(FHAUSPartData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FHAUSPartData;
UScriptStruct* Z_Construct_UScriptStruct_FHAUSPartData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FHAUSPartData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FHAUSPartData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FHAUSPartData, (UObject*)Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase::Outer), TEXT("HAUSPartData"));
		}
		return Z_Registration_Info_UScriptStruct_FHAUSPartData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FHAUSPartData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FHAUSPartData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FHAUSPartData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FHAUSPartData *******************************************************

// ********** Begin ScriptStruct FHAUSMaterialData *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FHAUSMaterialData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FHAUSMaterialData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FHAUSMaterialData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Material definition from HAUS */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "Material definition from HAUS" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Key_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Comment", "// e.g. \"steel.structural\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"steel.structural\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Comment", "// e.g. \"Structural steel, hot-dip galvanised\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"Structural steel, hot-dip galvanised\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bTransparent_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FHAUSMaterialData constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Key;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Color;
	static void NewProp_bTransparent_SetBit(void* Obj)
	{
		((FHAUSMaterialData*)Obj)->bTransparent = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bTransparent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FHAUSMaterialData constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FHAUSMaterialData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FHAUSMaterialData Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSMaterialData, Key), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Key_MetaData), NewProp_Key_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSMaterialData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSMaterialData, Color), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bTransparent = { "bTransparent", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FHAUSMaterialData), &UHT_STATICS::NewProp_bTransparent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bTransparent_MetaData), NewProp_bTransparent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Key,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bTransparent,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FHAUSMaterialData Property Definitions ******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
	nullptr,
	&NewStructOps,
	"HAUSMaterialData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FHAUSMaterialData>(),
	alignof(FHAUSMaterialData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FHAUSMaterialData;
UScriptStruct* Z_Construct_UScriptStruct_FHAUSMaterialData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FHAUSMaterialData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FHAUSMaterialData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FHAUSMaterialData, (UObject*)Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase::Outer), TEXT("HAUSMaterialData"));
		}
		return Z_Registration_Info_UScriptStruct_FHAUSMaterialData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FHAUSMaterialData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FHAUSMaterialData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FHAUSMaterialData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FHAUSMaterialData ***************************************************

// ********** Begin ScriptStruct FHAUSSpaceData ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FHAUSSpaceData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FHAUSSpaceData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FHAUSSpaceData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A room / space */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "A room / space" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Kind_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Footprint_MetaData[] = {
		{ "Comment", "// e.g. \"living\", \"bedroom\", \"bathroom\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "e.g. \"living\", \"bedroom\", \"bathroom\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Comment", "// 2D polygon in mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "2D polygon in mm" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FFL_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ceiling_MetaData[] = {
		{ "Comment", "// finished floor level mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "finished floor level mm" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOutdoor_MetaData[] = {
		{ "Comment", "// ceiling height mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "ceiling height mm" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FHAUSSpaceData constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Kind;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Footprint_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Footprint;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FFL;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Ceiling;
	static void NewProp_bOutdoor_SetBit(void* Obj)
	{
		((FHAUSSpaceData*)Obj)->bOutdoor = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOutdoor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FHAUSSpaceData constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FHAUSSpaceData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FHAUSSpaceData Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, ID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ID_MetaData), NewProp_ID_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Kind = { "Kind", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, Kind), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Kind_MetaData), NewProp_Kind_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Footprint_Inner = { "Footprint", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Footprint = { "Footprint", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, Footprint), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Footprint_MetaData), NewProp_Footprint_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_FFL = { "FFL", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, FFL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FFL_MetaData), NewProp_FFL_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Ceiling = { "Ceiling", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSSpaceData, Ceiling), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ceiling_MetaData), NewProp_Ceiling_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOutdoor = { "bOutdoor", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FHAUSSpaceData), &UHT_STATICS::NewProp_bOutdoor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOutdoor_MetaData), NewProp_bOutdoor_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ID,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Footprint_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Footprint,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FFL,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Ceiling,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOutdoor,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FHAUSSpaceData Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
	nullptr,
	&NewStructOps,
	"HAUSSpaceData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FHAUSSpaceData>(),
	alignof(FHAUSSpaceData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FHAUSSpaceData;
UScriptStruct* Z_Construct_UScriptStruct_FHAUSSpaceData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FHAUSSpaceData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FHAUSSpaceData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FHAUSSpaceData, (UObject*)Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase::Outer), TEXT("HAUSSpaceData"));
		}
		return Z_Registration_Info_UScriptStruct_FHAUSSpaceData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FHAUSSpaceData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FHAUSSpaceData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FHAUSSpaceData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FHAUSSpaceData ******************************************************

// ********** Begin ScriptStruct FHAUSOpeningData **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FHAUSOpeningData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FHAUSOpeningData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FHAUSOpeningData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A door or window opening */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "A door or window opening" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Kind_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Centre_MetaData[] = {
		{ "Comment", "// \"void\", \"door\", \"window\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "\"void\", \"door\", \"window\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Normal_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Width_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Height_MetaData[] = {
		{ "Comment", "// mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "mm" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sill_MetaData[] = {
		{ "Comment", "// mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "mm" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Head_MetaData[] = {
		{ "Comment", "// mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "mm" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FHAUSOpeningData constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Kind;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Centre;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Normal;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Width;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Height;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Sill;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Head;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FHAUSOpeningData constinit property declarations ********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FHAUSOpeningData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FHAUSOpeningData Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, ID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ID_MetaData), NewProp_ID_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Kind = { "Kind", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Kind), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Kind_MetaData), NewProp_Kind_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Centre = { "Centre", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Centre), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Centre_MetaData), NewProp_Centre_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Normal = { "Normal", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Normal), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Normal_MetaData), NewProp_Normal_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Width), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Width_MetaData), NewProp_Width_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Height), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Height_MetaData), NewProp_Height_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Sill = { "Sill", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Sill), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sill_MetaData), NewProp_Sill_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_Head = { "Head", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSOpeningData, Head), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Head_MetaData), NewProp_Head_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ID,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Centre,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Normal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Width,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Height,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sill,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Head,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FHAUSOpeningData Property Definitions *******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
	nullptr,
	&NewStructOps,
	"HAUSOpeningData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FHAUSOpeningData>(),
	alignof(FHAUSOpeningData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FHAUSOpeningData;
UScriptStruct* Z_Construct_UScriptStruct_FHAUSOpeningData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FHAUSOpeningData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FHAUSOpeningData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FHAUSOpeningData, (UObject*)Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase::Outer), TEXT("HAUSOpeningData"));
		}
		return Z_Registration_Info_UScriptStruct_FHAUSOpeningData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FHAUSOpeningData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FHAUSOpeningData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FHAUSOpeningData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FHAUSOpeningData ****************************************************

// ********** Begin ScriptStruct FHAUSLevelData ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FHAUSLevelData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FHAUSLevelData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FHAUSLevelData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A floor level */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "A floor level" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Index_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FFL_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CeilingHeight_MetaData[] = {
		{ "Comment", "// finished floor level mm\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "finished floor level mm" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FHAUSLevelData constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Index;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FFL;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_CeilingHeight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FHAUSLevelData constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FHAUSLevelData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FHAUSLevelData Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Index = { "Index", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSLevelData, Index), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Index_MetaData), NewProp_Index_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSLevelData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_FFL = { "FFL", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSLevelData, FFL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FFL_MetaData), NewProp_FFL_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_CeilingHeight = { "CeilingHeight", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSLevelData, CeilingHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CeilingHeight_MetaData), NewProp_CeilingHeight_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Index,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FFL,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CeilingHeight,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FHAUSLevelData Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
	nullptr,
	&NewStructOps,
	"HAUSLevelData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FHAUSLevelData>(),
	alignof(FHAUSLevelData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FHAUSLevelData;
UScriptStruct* Z_Construct_UScriptStruct_FHAUSLevelData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FHAUSLevelData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FHAUSLevelData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FHAUSLevelData, (UObject*)Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase::Outer), TEXT("HAUSLevelData"));
		}
		return Z_Registration_Info_UScriptStruct_FHAUSLevelData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FHAUSLevelData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FHAUSLevelData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FHAUSLevelData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FHAUSLevelData ******************************************************

// ********** Begin ScriptStruct FHAUSModelData ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FHAUSModelData_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FHAUSModelData>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FHAUSModelData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Top-level parsed HAUS model */" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "Top-level parsed HAUS model" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Units_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Up_MetaData[] = {
		{ "Comment", "// \"mm\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "\"mm\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Parts_MetaData[] = {
		{ "Comment", "// \"z\"\n" },
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
		{ "ToolTip", "\"z\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Materials_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Spaces_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Openings_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Levels_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoundsMin_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoundsMax_MetaData[] = {
		{ "ModuleRelativePath", "Public/HAUSModelParser.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FHAUSModelData constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Units;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Up;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Parts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Parts;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Materials_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Materials;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Spaces_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Spaces;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Openings_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Openings;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Levels_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Levels;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BoundsMin;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BoundsMax;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FHAUSModelData constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FHAUSModelData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FHAUSModelData Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Units = { "Units", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Units), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Units_MetaData), NewProp_Units_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Up = { "Up", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Up), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Up_MetaData), NewProp_Up_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Parts_Inner = { "Parts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FHAUSPartData, METADATA_PARAMS(0, nullptr) }; // b043d89118843897bce410f70c30d7b54c3c9ca7
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Parts = { "Parts", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Parts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Parts_MetaData), NewProp_Parts_MetaData) }; // b043d89118843897bce410f70c30d7b54c3c9ca7
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Materials_Inner = { "Materials", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FHAUSMaterialData, METADATA_PARAMS(0, nullptr) }; // dc5181b130f46f6b7544b8e2875cdeb8579f1120
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Materials = { "Materials", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Materials), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Materials_MetaData), NewProp_Materials_MetaData) }; // dc5181b130f46f6b7544b8e2875cdeb8579f1120
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Spaces_Inner = { "Spaces", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FHAUSSpaceData, METADATA_PARAMS(0, nullptr) }; // 11625fc479194733fc8938515121235c703377ac
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Spaces = { "Spaces", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Spaces), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Spaces_MetaData), NewProp_Spaces_MetaData) }; // 11625fc479194733fc8938515121235c703377ac
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Openings_Inner = { "Openings", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FHAUSOpeningData, METADATA_PARAMS(0, nullptr) }; // cc003e56883ef280cf2618e55382a09fb48c309c
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Openings = { "Openings", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Openings), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Openings_MetaData), NewProp_Openings_MetaData) }; // cc003e56883ef280cf2618e55382a09fb48c309c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Levels_Inner = { "Levels", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FHAUSLevelData, METADATA_PARAMS(0, nullptr) }; // a972698985caf71dbd10b52f30c5b9d5eb4537a4
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Levels = { "Levels", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, Levels), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Levels_MetaData), NewProp_Levels_MetaData) }; // a972698985caf71dbd10b52f30c5b9d5eb4537a4
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_BoundsMin = { "BoundsMin", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, BoundsMin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoundsMin_MetaData), NewProp_BoundsMin_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_BoundsMax = { "BoundsMax", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FHAUSModelData, BoundsMax), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoundsMax_MetaData), NewProp_BoundsMax_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Units,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Up,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Parts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Parts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Materials_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Materials,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Spaces_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Spaces,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Openings_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Openings,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Levels_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Levels,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BoundsMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BoundsMax,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FHAUSModelData Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
	nullptr,
	&NewStructOps,
	"HAUSModelData",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FHAUSModelData>(),
	alignof(FHAUSModelData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FHAUSModelData;
UScriptStruct* Z_Construct_UScriptStruct_FHAUSModelData(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FHAUSModelData.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FHAUSModelData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FHAUSModelData, (UObject*)Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase::Outer), TEXT("HAUSModelData"));
		}
		return Z_Registration_Info_UScriptStruct_FHAUSModelData.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FHAUSModelData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FHAUSModelData.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FHAUSModelData.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FHAUSModelData ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_User_repos_haus_bridge_Intermediate_Build_HostProject_Plugins_HAUSBridge_Source_HAUSBridge_Public_HAUSModelParser_h__Script_HAUSBridge_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FHAUSPartData, Z_Construct_UScriptStruct_FHAUSPartData_Statics::NewStructOps, TEXT("HAUSPartData"),&Z_Registration_Info_UScriptStruct_FHAUSPartData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FHAUSPartData), 2957236369U) },
		{ Z_Construct_UScriptStruct_FHAUSMaterialData, Z_Construct_UScriptStruct_FHAUSMaterialData_Statics::NewStructOps, TEXT("HAUSMaterialData"),&Z_Registration_Info_UScriptStruct_FHAUSMaterialData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FHAUSMaterialData), 3696329137U) },
		{ Z_Construct_UScriptStruct_FHAUSSpaceData, Z_Construct_UScriptStruct_FHAUSSpaceData_Statics::NewStructOps, TEXT("HAUSSpaceData"),&Z_Registration_Info_UScriptStruct_FHAUSSpaceData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FHAUSSpaceData), 291659716U) },
		{ Z_Construct_UScriptStruct_FHAUSOpeningData, Z_Construct_UScriptStruct_FHAUSOpeningData_Statics::NewStructOps, TEXT("HAUSOpeningData"),&Z_Registration_Info_UScriptStruct_FHAUSOpeningData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FHAUSOpeningData), 3422568022U) },
		{ Z_Construct_UScriptStruct_FHAUSLevelData, Z_Construct_UScriptStruct_FHAUSLevelData_Statics::NewStructOps, TEXT("HAUSLevelData"),&Z_Registration_Info_UScriptStruct_FHAUSLevelData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FHAUSLevelData), 2842847625U) },
		{ Z_Construct_UScriptStruct_FHAUSModelData, Z_Construct_UScriptStruct_FHAUSModelData_Statics::NewStructOps, TEXT("HAUSModelData"),&Z_Registration_Info_UScriptStruct_FHAUSModelData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FHAUSModelData), 2791287632U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_User_repos_haus_bridge_Intermediate_Build_HostProject_Plugins_HAUSBridge_Source_HAUSBridge_Public_HAUSModelParser_h__Script_HAUSBridge_648f2d322fda40d4b10b5cd8f2186dfd9dde13c2{
	TEXT("/Script/HAUSBridge"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
