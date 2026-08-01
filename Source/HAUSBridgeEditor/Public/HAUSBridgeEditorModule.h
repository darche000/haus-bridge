#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

class FHAUSBridgeEditorModule : public IModuleInterface
{
public:
    virtual void StartupModule() override;
    virtual void ShutdownModule() override;

    void PluginButtonClicked();

private:
    void RegisterMenus();
    TSharedRef<class SDockTab> SpawnHAUSTab(const class FSpawnTabArgs& Args);
    TSharedPtr<class FUICommandList> PluginCommands;
};
