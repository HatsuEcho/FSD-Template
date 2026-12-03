#pragma once
#include "CoreMinimal.h"
#include "EModioUIDirection.generated.h"

UENUM(BlueprintType)
enum class EModioUIDirection : uint8 {
    MoveLeft,
    MoveRight,
    MoveUp,
    MoveDown,
};

