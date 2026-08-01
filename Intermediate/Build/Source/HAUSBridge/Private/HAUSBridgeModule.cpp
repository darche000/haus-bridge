#include "HAUSBridgeModule.h"
#include "HAUSMaterialMapper.h"

#define LOCTEXT_NAMESPACE "FHAUSBridgeModule"

void FHAUSBridgeModule::StartupModule()
{
    FHAUSMaterialMapper::InitDefaults();
    UE_LOG(LogTemp, Log, TEXT("HAUSBridge module started"));
}

void FHAUSBridgeModule::ShutdownModule()
{
    UE_LOG(LogTemp, Log, TEXT("HAUSBridge module shutdown"));
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FHAUSBridgeModule, HAUSBridge)
