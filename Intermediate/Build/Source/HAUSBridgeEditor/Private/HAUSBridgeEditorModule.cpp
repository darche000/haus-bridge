#include "HAUSBridgeEditorModule.h"
#include "HAUSImportPanel.h"
#include "LevelEditor.h"
#include "Widgets/Docking/SDockTab.h"
#include "Framework/Docking/TabManager.h"

static const FName HAUSTabName("HAUSImport");

#define LOCTEXT_NAMESPACE "FHAUSBridgeEditorModule"

void FHAUSBridgeEditorModule::StartupModule()
{
    FGlobalTabmanager::Get()->RegisterNomadTabSpawner(HAUSTabName,
        FOnSpawnTab::CreateRaw(this, &FHAUSBridgeEditorModule::SpawnHAUSTab))
        .SetDisplayName(LOCTEXT("HAUSTabTitle", "HAUS Import"))
        .SetMenuType(ETabSpawnerMenuType::Hidden);

    UToolMenus::RegisterStartupCallback(
        FSimpleMulticastDelegate::FDelegate::CreateRaw(this, &FHAUSBridgeEditorModule::RegisterMenus));
}

void FHAUSBridgeEditorModule::ShutdownModule()
{
    UToolMenus::UnRegisterStartupCallback(this);
    UToolMenus::UnregisterOwner(this);
    FGlobalTabmanager::Get()->UnregisterNomadTabSpawner(HAUSTabName);
}

void FHAUSBridgeEditorModule::RegisterMenus()
{
    FToolMenuOwnerScoped OwnerScoped(this);
    UToolMenu* Menu = UToolMenus::Get()->ExtendMenu("LevelEditor.Window.Layout");
    FToolMenuSection& Section = Menu->FindOrAddSection("HAUS");
    Section.AddMenuEntry(
        "OpenHAUSImport",
        LOCTEXT("OpenHAUSImport", "HAUS Import"),
        LOCTEXT("OpenHAUSImportTooltip", "Open the HAUS Import panel"),
        FSlateIcon(),
        FUIAction(FExecuteAction::CreateRaw(this, &FHAUSBridgeEditorModule::PluginButtonClicked))
    );
}

void FHAUSBridgeEditorModule::PluginButtonClicked()
{
    FGlobalTabmanager::Get()->TryInvokeTab(HAUSTabName);
}

TSharedRef<SDockTab> FHAUSBridgeEditorModule::SpawnHAUSTab(const FSpawnTabArgs& Args)
{
    return SNew(SDockTab)
        .TabRole(ETabRole::NomadTab)
        [
            SNew(SHAUSImportPanel)
        ];
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FHAUSBridgeEditorModule, HAUSBridgeEditor)
