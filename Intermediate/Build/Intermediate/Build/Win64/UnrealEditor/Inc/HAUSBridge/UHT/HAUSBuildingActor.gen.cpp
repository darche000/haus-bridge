// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HAUSBuildingActor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeHAUSBuildingActor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
PROCEDURALMESHCOMPONENT_API UClass* Z_Construct_UClass_UProceduralMeshComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_HAUSBridge(ETypeConstructPhase);
HAUSBRIDGE_API UClass* Z_Construct_UClass_AHAUSBuildingActor(ETypeConstructPhase);
HAUSBRIDGE_API UClass* Z_Construct_UClass_AHAUSBuildingActor(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class AHAUSBuildingActor Function GetProjectPath *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AHAUSBuildingActor_GetProjectPath_Statics
struct UHT_STATICS
{
	struct HAUSBuildingActor_eventGetProjectPath_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "HAUS" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetProjectPath constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetProjectPath constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetProjectPath Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(HAUSBuildingActor_eventGetProjectPath_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetProjectPath Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AHAUSBuildingActor, nullptr, "GetProjectPath", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::HAUSBuildingActor_eventGetProjectPath_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::HAUSBuildingActor_eventGetProjectPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AHAUSBuildingActor_GetProjectPath(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AHAUSBuildingActor::execGetProjectPath)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetProjectPath();
	P_NATIVE_END;
}
// ********** End Class AHAUSBuildingActor Function GetProjectPath *********************************

// ********** Begin Class AHAUSBuildingActor Function ImportFromPath *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AHAUSBuildingActor_ImportFromPath_Statics
struct UHT_STATICS
{
	struct HAUSBuildingActor_eventImportFromPath_Parms
	{
		FString ProjectPath;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "HAUS" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectPath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ImportFromPath constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProjectPath;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((HAUSBuildingActor_eventImportFromPath_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportFromPath constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportFromPath Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ProjectPath = { "ProjectPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(HAUSBuildingActor_eventImportFromPath_Parms, ProjectPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectPath_MetaData), NewProp_ProjectPath_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(HAUSBuildingActor_eventImportFromPath_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ProjectPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ImportFromPath Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AHAUSBuildingActor, nullptr, "ImportFromPath", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::HAUSBuildingActor_eventImportFromPath_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::HAUSBuildingActor_eventImportFromPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AHAUSBuildingActor_ImportFromPath(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AHAUSBuildingActor::execImportFromPath)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ProjectPath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ImportFromPath(Z_Param_ProjectPath);
	P_NATIVE_END;
}
// ********** End Class AHAUSBuildingActor Function ImportFromPath *********************************

// ********** Begin Class AHAUSBuildingActor Function Reimport *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AHAUSBuildingActor_Reimport_Statics
struct UHT_STATICS
{
	struct HAUSBuildingActor_eventReimport_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "HAUS" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Reimport constinit property declarations ******************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((HAUSBuildingActor_eventReimport_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Reimport constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Reimport Property Definitions *****************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(HAUSBuildingActor_eventReimport_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Reimport Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AHAUSBuildingActor, nullptr, "Reimport", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::HAUSBuildingActor_eventReimport_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::HAUSBuildingActor_eventReimport_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AHAUSBuildingActor_Reimport(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AHAUSBuildingActor::execReimport)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Reimport();
	P_NATIVE_END;
}
// ********** End Class AHAUSBuildingActor Function Reimport ***************************************

// ********** Begin Class AHAUSBuildingActor Function SetAutoReload ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_AHAUSBuildingActor_SetAutoReload_Statics
struct UHT_STATICS
{
	struct HAUSBuildingActor_eventSetAutoReload_Parms
	{
		bool bEnable;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "HAUS" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetAutoReload constinit property declarations *************************
	static void NewProp_bEnable_SetBit(void* Obj)
	{
		((HAUSBuildingActor_eventSetAutoReload_Parms*)Obj)->bEnable = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetAutoReload constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetAutoReload Property Definitions ************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEnable = { "bEnable", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(HAUSBuildingActor_eventSetAutoReload_Parms), &UHT_STATICS::NewProp_bEnable_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEnable,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetAutoReload Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_AHAUSBuildingActor, nullptr, "SetAutoReload", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::HAUSBuildingActor_eventSetAutoReload_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::HAUSBuildingActor_eventSetAutoReload_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AHAUSBuildingActor_SetAutoReload(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(AHAUSBuildingActor::execSetAutoReload)
{
	P_GET_UBOOL(Z_Param_bEnable);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAutoReload(Z_Param_bEnable);
	P_NATIVE_END;
}
// ********** End Class AHAUSBuildingActor Function SetAutoReload **********************************

// ********** Begin Class AHAUSBuildingActor *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_AHAUSBuildingActor_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "HAUSBuildingActor.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoReload_MetaData[] = {
		{ "Category", "HAUS" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentProjectPath_MetaData[] = {
		{ "Category", "HAUS" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MeshComponents_MetaData[] = {
		{ "Category", "HAUS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RootSceneComponent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/HAUSBuildingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AHAUSBuildingActor constinit property declarations ***********************
	static void NewProp_bAutoReload_SetBit(void* Obj)
	{
		((AHAUSBuildingActor*)Obj)->bAutoReload = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoReload;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CurrentProjectPath;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MeshComponents_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MeshComponents;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RootSceneComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AHAUSBuildingActor constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetProjectPath"), .Pointer = &AHAUSBuildingActor::execGetProjectPath },
		{ .NameUTF8 = UTF8TEXT("ImportFromPath"), .Pointer = &AHAUSBuildingActor::execImportFromPath },
		{ .NameUTF8 = UTF8TEXT("Reimport"), .Pointer = &AHAUSBuildingActor::execReimport },
		{ .NameUTF8 = UTF8TEXT("SetAutoReload"), .Pointer = &AHAUSBuildingActor::execSetAutoReload },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AHAUSBuildingActor_GetProjectPath, "GetProjectPath" }, // dac3393c2d51d9fefe8980ca2de372bb207b4c00
		{ &Z_Construct_UFunction_AHAUSBuildingActor_ImportFromPath, "ImportFromPath" }, // b980aadf48e4369298f254339a8604e1543d2db5
		{ &Z_Construct_UFunction_AHAUSBuildingActor_Reimport, "Reimport" }, // c523610a5fcd1dc3a2a1652e41e3ea030e1f8af2
		{ &Z_Construct_UFunction_AHAUSBuildingActor_SetAutoReload, "SetAutoReload" }, // 2aea86214f7f9dbb60694de4526f6fe4383edd84
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AHAUSBuildingActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class AHAUSBuildingActor Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAutoReload = { "bAutoReload", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(AHAUSBuildingActor), &UHT_STATICS::NewProp_bAutoReload_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoReload_MetaData), NewProp_bAutoReload_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CurrentProjectPath = { "CurrentProjectPath", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(AHAUSBuildingActor, CurrentProjectPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentProjectPath_MetaData), NewProp_CurrentProjectPath_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MeshComponents_Inner = { "MeshComponents", nullptr, (EPropertyFlags)0x00000000000a0008, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UProceduralMeshComponent, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_MeshComponents = { "MeshComponents", nullptr, (EPropertyFlags)0x001000800002001d, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(AHAUSBuildingActor, MeshComponents), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MeshComponents_MetaData), NewProp_MeshComponents_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RootSceneComponent = { "RootSceneComponent", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(AHAUSBuildingActor, RootSceneComponent), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RootSceneComponent_MetaData), NewProp_RootSceneComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAutoReload,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentProjectPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MeshComponents_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MeshComponents,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RootSceneComponent,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class AHAUSBuildingActor Property Definitions ************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_HAUSBridge,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_AHAUSBuildingActor,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void AHAUSBuildingActor_StaticRegisterNativesAHAUSBuildingActor()
{
	UClass* Class = AHAUSBuildingActor::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_AHAUSBuildingActor;
UClass* Z_Construct_UClass_AHAUSBuildingActor(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = AHAUSBuildingActor;
		if (!Z_Registration_Info_UClass_AHAUSBuildingActor.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("HAUSBuildingActor"),
				Z_Registration_Info_UClass_AHAUSBuildingActor.InnerSingleton,
				AHAUSBuildingActor_StaticRegisterNativesAHAUSBuildingActor,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_AHAUSBuildingActor.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_AHAUSBuildingActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AHAUSBuildingActor.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_AHAUSBuildingActor.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AHAUSBuildingActor);
AHAUSBuildingActor::~AHAUSBuildingActor() {}
// ********** End Class AHAUSBuildingActor *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_User_repos_haus_bridge_Intermediate_Build_HostProject_Plugins_HAUSBridge_Source_HAUSBridge_Public_HAUSBuildingActor_h__Script_HAUSBridge_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AHAUSBuildingActor, TEXT("AHAUSBuildingActor"), &Z_Registration_Info_UClass_AHAUSBuildingActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AHAUSBuildingActor), 2693412673U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_User_repos_haus_bridge_Intermediate_Build_HostProject_Plugins_HAUSBridge_Source_HAUSBridge_Public_HAUSBuildingActor_h__Script_HAUSBridge_76ad9ffe9084b67d33b0d27903a4430d038b63e6{
	TEXT("/Script/HAUSBridge"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
