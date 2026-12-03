#pragma once
#include "CoreMinimal.h"
#include "EModioTextValidationRule.generated.h"

UENUM(BlueprintType, meta=(ScriptName="EModioTextValidationRule"))
enum class EModioTextValidationRule : uint8 {
    ETVR_ValidateEmailAddress,
    ETVR_ValidateAllLetters,
    ETVR_ValidateAllNumeric,
    ETVR_ValidateAlphanumeric,
    ETVR_ValidateLength,
    ETVR_ValidateNotEmpty,
    ETVR_ValidateNoWhitespace,
};

