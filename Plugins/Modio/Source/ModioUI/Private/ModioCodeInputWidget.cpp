#include "ModioCodeInputWidget.h"

UModioCodeInputWidget::UModioCodeInputWidget() {
    this->NumberOfCharacters = 5;
    this->bValidateInput = false;
    this->bDisplayValidationErrors = false;
}

FEventReply UModioCodeInputWidget::ValidateCodeInputCharacter_Implementation(const FString& Character) {
    return FEventReply{};
}


