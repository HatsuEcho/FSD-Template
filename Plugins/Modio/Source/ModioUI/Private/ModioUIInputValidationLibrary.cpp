#include "ModioUIInputValidationLibrary.h"

UModioUIInputValidationLibrary::UModioUIInputValidationLibrary() {
}

bool UModioUIInputValidationLibrary::ValidateUsingRule(const FModioTextValidationRule& Rule, const FText& TextToValidate, FText& ValidationMessageText) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateNoWhitespace(const FText& TextToValidate) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateNotEmpty(const FText& TextToValidate) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateLength(const FText& TextToValidate, int32 DesiredMaximumLength, int32 DesiredMinimumLength) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateEmailAddress(const FText& TextToValidate) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateAlphanumeric(const FText& TextToValidate) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateAllNumeric(const FText& TextToValidate) {
    return false;
}

bool UModioUIInputValidationLibrary::ValidateAllLetters(const FText& TextToValidate) {
    return false;
}


