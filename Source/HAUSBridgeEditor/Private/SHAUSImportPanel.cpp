#include "HAUSImportPanel.h"
#include "HAUSBuildingActor.h"
#include "DesktopPlatformModule.h"
#include "Editor.h"
#include "Engine/World.h"
#include "Engine/EngineTypes.h"
#include "Widgets/SBoxPanel.h"
#include "Widgets/Text/STextBlock.h"
#include "Widgets/Layout/SBorder.h"
#include "Widgets/Layout/Separator.h"
#include "Styling/AppStyle.h"
#include "Kismet/GameplayStatics.h"

#define LOCTEXT_NAMESPACE "SHAUSImportPanel"

void SHAUSImportPanel::Construct(const FArguments& InArgs)
{
    ChildSlot
    [
        SNew(SVerticalBox)

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 10, 10, 5)
        [
            SNew(STextBlock)
            .Text(LOCTEXT("Title", "HAUS Bridge"))
            .Font(FAppStyle::Get().GetFontStyle("HeadingLarge"))
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 0, 10, 10)
        [
            SNew(STextBlock)
            .Text(LOCTEXT("Subtitle", "Import parametric models from HAUS architecture engine"))
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 0, 10, 5)
        [
            SNew(SSeparator)
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 5)
        [
            SNew(STextBlock)
            .Text(LOCTEXT("PathLabel", "HAUS Project Path (containing model.json)"))
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 2)
        [
            SNew(SHorizontalBox)

            + SHorizontalBox::Slot()
            .FillWidth(1.0f)
            [
                SAssignNew(PathTextBox, SEditableTextBox)
                .Text(FText::FromString(SelectedPath))
                .OnTextCommitted_Raw(this, &SHAUSImportPanel::OnPathChanged)
                .HintText(LOCTEXT("PathHint", "C:\\path\\to\\haus\\project\\out"))
            ]

            + SHorizontalBox::Slot()
            .AutoWidth()
            .Padding(5, 0, 0, 0)
            [
                SNew(SButton)
                .Text(LOCTEXT("Browse", "Browse..."))
                .OnClicked_Raw(this, &SHAUSImportPanel::OnBrowseClicked)
            ]
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 5)
        [
            SNew(SSeparator)
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 5)
        [
            SNew(SHorizontalBox)

            + SHorizontalBox::Slot()
            .AutoWidth()
            [
                SNew(SButton)
                .Text(LOCTEXT("Import", "Import"))
                .OnClicked_Raw(this, &SHAUSImportPanel::OnImportClicked)
                .IsEnabled_Lambda([this]() { return !SelectedPath.IsEmpty(); })
            ]

            + SHorizontalBox::Slot()
            .AutoWidth()
            .Padding(10, 0, 0, 0)
            [
                SNew(SButton)
                .Text(LOCTEXT("Reimport", "Reimport"))
                .OnClicked_Raw(this, &SHAUSImportPanel::OnReimportClicked)
                .IsEnabled_Lambda([this]() { return CurrentActor.IsValid(); })
            ]
        ]

        + SVerticalBox::Slot()
        .AutoHeight()
        .Padding(10, 5)
        [
            SNew(SHorizontalBox)

            + SHorizontalBox::Slot()
            .AutoWidth()
            [
                SNew(SCheckBox)
                .IsChecked_Raw(this, &SHAUSImportPanel::GetAutoReloadState)
                .OnCheckStateChanged_Raw(this, &SHAUSImportPanel::OnAutoReloadChanged)
            ]

            + SHorizontalBox::Slot()
            .AutoWidth()
            .Padding(5, 0, 0, 0)
            [
                SNew(STextBlock)
                .Text(LOCTEXT("AutoReload", "Auto-reload on HAUS re-solve"))
            ]
        ]
    ];
}

FReply SHAUSImportPanel::OnBrowseClicked()
{
    IDesktopPlatform* DesktopPlatform = FDesktopPlatformModule::Get();
    if (!DesktopPlatform) return FReply::Unhandled();

    TArray<FString> OutFolders;
    DesktopPlatform->OpenDirectoryDialog(
        nullptr,
        TEXT("Select HAUS Project Output Directory"),
        SelectedPath,
        OutFolders
    );

    if (OutFolders.Num() > 0)
    {
        SelectedPath = OutFolders[0];
        PathTextBox->SetText(FText::FromString(SelectedPath));
    }

    return FReply::Handled();
}

FReply SHAUSImportPanel::OnImportClicked()
{
    if (SelectedPath.IsEmpty()) return FReply::Unhandled();

    UWorld* World = GEditor->GetEditorWorldContext().World();
    if (!World) return FReply::Unhandled();

    AHAUSBuildingActor* Actor = nullptr;
    for (TActorIterator<AHAUSBuildingActor> It(World); It; ++It)
    {
        Actor = *It;
        break;
    }

    if (!Actor)
    {
        FActorSpawnParameters SpawnParams;
        Actor = World->SpawnActor<AHAUSBuildingActor>(AHAUSBuildingActor::StaticClass(), SpawnParams);
    }

    if (Actor)
    {
        Actor->ImportFromPath(SelectedPath);
        CurrentActor = Actor;
    }

    return FReply::Handled();
}

FReply SHAUSImportPanel::OnReimportClicked()
{
    if (CurrentActor.IsValid())
    {
        CurrentActor->Reimport();
    }
    return FReply::Handled();
}

void SHAUSImportPanel::OnAutoReloadChanged(ECheckBoxState NewState)
{
    if (CurrentActor.IsValid())
    {
        CurrentActor->SetAutoReload(NewState == ECheckBoxState::Checked);
    }
}

void SHAUSImportPanel::OnPathChanged(const FText& NewText, ETextCommit::Type CommitType)
{
    SelectedPath = NewText.ToString();
}

ECheckBoxState SHAUSImportPanel::GetAutoReloadState() const
{
    if (CurrentActor.IsValid())
    {
        return CurrentActor->bAutoReload ? ECheckBoxState::Checked : ECheckBoxState::Unchecked;
    }
    return ECheckBoxState::Unchecked;
}

#undef LOCTEXT_NAMESPACE
