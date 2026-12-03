#pragma once
#include "CoreMinimal.h"
#include "EModioNotificationControllerSlotEdge.generated.h"

UENUM(BlueprintType)
enum class EModioNotificationControllerSlotEdge : uint8 {
    Top,
    Bottom,
    Left,
    Right,
};

