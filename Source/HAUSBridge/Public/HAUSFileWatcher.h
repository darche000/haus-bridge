// Watches HAUS project directory for model.json changes
#pragma once

#include "CoreMinimal.h"
#include "HAL/FileManager.h"

DECLARE_DELEGATE(FOnHAUSModelChanged);

class HAUSBRIDGE_API FHAUSFileWatcher
{
public:
    FHAUSFileWatcher();
    ~FHAUSFileWatcher();

    /** Start watching a directory for model.json changes */
    void StartWatching(const FString& Directory);
    void StopWatching();

    /** Check for changes (call from Tick or timer) */
    bool PollForChanges();

    FOnHAUSModelChanged OnModelChanged;

    /** Get the last known model.json path */
    FString GetModelPath() const { return ModelPath; }

private:
    FString WatchedDirectory;
    FString ModelPath;
    FDateTime LastModified;
    bool bWatching = false;
};
