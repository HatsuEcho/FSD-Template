#pragma once
#include "CoreMinimal.h"
#include "EAssaultRifleUpgrade.generated.h"

UENUM(BlueprintType, meta=(ScriptName="FSDAssaultRifleUpgradeEnum"))
enum class EAssaultRifleUpgrade : uint8 {
    KillResetsSpread,
    KillTriggerStatusEffect,
    BurstFinalShotBonusDamage,
};

