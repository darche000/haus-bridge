#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FHAUSBridgeModule : public IModuleInterface
{
public:
    virtual void StartupModule() override;
    virtual void ShutdownModule() override;
};
