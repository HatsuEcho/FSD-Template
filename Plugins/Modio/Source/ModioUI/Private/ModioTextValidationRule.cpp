#include "ModioTextValidationRule.h"

FModioTextValidationRule::FModioTextValidationRule() {
    this->RuleToUse = EModioTextValidationRule::ETVR_ValidateEmailAddress;
    this->MinimumLength = 0;
    this->MaximumLength = 0;
}

