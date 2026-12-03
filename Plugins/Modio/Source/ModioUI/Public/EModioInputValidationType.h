#pragma once
#include "CoreMinimal.h"
#include "EModioInputValidationType.generated.h"

UENUM(BlueprintType)
enum class EModioInputValidationType : uint8 {
    Email,
    NotEmpty,
    Custom,
};

