#pragma once
#include "CoreMinimal.h"
#include "ESpawnSettings.generated.h"

UENUM(BlueprintType, meta=(ScriptName="FSDSpawnSettingsEnum"))
enum class ESpawnSettings : uint8 {
    Normal,
    NoSpawning,
    SpawnAll,
};

