#pragma once
#include "CoreMinimal.h"
#include "EModioUIInputMode.generated.h"

UENUM(BlueprintType)
enum class EModioUIInputMode : uint8 {
    Unknown,
    Mouse = 2,
    Keyboard = 4,
    XBox = 8,
    Playstation = 16,
    Controller = 24,
    NintendoSwitch = 64,
};

