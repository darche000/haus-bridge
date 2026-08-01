#include "HAUSFileWatcher.h"
#include "HAL/PlatformFileManager.h"
#include "Misc/Paths.h"
#include "Misc/DateTime.h"

FHAUSFileWatcher::FHAUSFileWatcher()
    : LastModified(FDateTime::MinValue())
{
}

FHAUSFileWatcher::~FHAUSFileWatcher()
{
    StopWatching();
}

void FHAUSFileWatcher::StartWatching(const FString& Directory)
{
    StopWatching();
    WatchedDirectory = Directory;
    ModelPath = FPaths::Combine(Directory, TEXT("model.json"));
    bWatching = true;

    FDateTime ModTime = FPlatformFileManager::Get().GetPlatformFile().GetTimeStamp(*ModelPath);
    if (ModTime != FDateTime::MinValue())
    {
        LastModified = ModTime;
    }

    UE_LOG(LogTemp, Log, TEXT("HAUS: Watching %s for changes"), *ModelPath);
}

void FHAUSFileWatcher::StopWatching()
{
    bWatching = false;
}

bool FHAUSFileWatcher::PollForChanges()
{
    if (!bWatching || ModelPath.IsEmpty())
        return false;

    FDateTime ModTime = FPlatformFileManager::Get().GetPlatformFile().GetTimeStamp(*ModelPath);
    if (ModTime == FDateTime::MinValue())
        return false;

    if (ModTime > LastModified)
    {
        LastModified = ModTime;
        UE_LOG(LogTemp, Log, TEXT("HAUS: model.json changed, triggering reimport"));
        OnModelChanged.ExecuteIfBound();
        return true;
    }

    return false;
}
