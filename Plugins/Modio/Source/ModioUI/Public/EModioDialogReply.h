#pragma once
#include "CoreMinimal.h"
#include "EModioDialogReply.generated.h"

UENUM(BlueprintType)
enum class EModioDialogReply : uint8 {
    Neutral,
    Confirm,
    Cancel,
};

