#pragma once
#include "CoreMinimal.h"
#include "ECrossplayState.generated.h"

UENUM(BlueprintType)
enum class ECrossplayState : uint8 {
    NotSet,
    CrossplayDisabled,
    CrossplayEnabled,
    EASCrossplayEnabled,
};

