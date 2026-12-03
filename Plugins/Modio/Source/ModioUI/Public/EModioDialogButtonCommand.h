#pragma once
#include "CoreMinimal.h"
#include "EModioDialogButtonCommand.generated.h"

UENUM(BlueprintType)
enum class EModioDialogButtonCommand : uint8 {
    Back,
    Cancel,
    Close,
    PushDialog,
    AsyncCallThenPushDialog,
    PushDialogWithOperation,
};

