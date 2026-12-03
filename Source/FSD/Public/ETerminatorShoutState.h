#pragma once
#include "CoreMinimal.h"
#include "ETerminatorShoutState.generated.h"

UENUM(BlueprintType, meta=(ScriptName="FSDTerminatorShoutStateEnum"))
enum class ETerminatorShoutState : uint8 {
    EIdle,
    EGrabbing,
    EDeath,
    EAttacking,
};

