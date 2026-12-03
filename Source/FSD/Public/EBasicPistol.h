#pragma once
#include "CoreMinimal.h"
#include "EBasicPistol.generated.h"

UENUM(BlueprintType, meta=(ScriptName="FSDBasicPistolEnum"))
enum class EBasicPistol : uint8 {
    ConsecutiveHitsDamageBonus,
};

