// Editor Slate UI panel for HAUS import
#pragma once

#include "CoreMinimal.h"
#include "Widgets/SCompoundWidget.h"
#include "Widgets/Input/SEditableTextBox.h"
#include "Widgets/Input/SButton.h"
#include "Widgets/Input/SCheckBox.h"

class AHAUSBuildingActor;

class HAUSBRIDGEEDITOR_API SHAUSImportPanel : public SCompoundWidget
{
public:
    SLATE_BEGIN_ARGS(SHAUSImportPanel) {}
    SLATE_END_ARGS()

    void Construct(const FArguments& InArgs);

private:
    FReply OnBrowseClicked();
    FReply OnImportClicked();
    FReply OnReimportClicked();
    void OnAutoReloadChanged(ECheckBoxState NewState);
    void OnPathChanged(const FText& NewText, ETextCommit::Type CommitType);
    ECheckBoxState GetAutoReloadState() const;

    TSharedPtr<SEditableTextBox> PathTextBox;
    FString SelectedPath;
    TWeakObjectPtr<AHAUSBuildingActor> CurrentActor;
};
