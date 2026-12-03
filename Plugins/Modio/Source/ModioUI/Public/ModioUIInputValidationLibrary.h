#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ModioTextValidationRule.h"
#include "ModioUIInputValidationLibrary.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioUIInputValidationLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UModioUIInputValidationLibrary();

    UFUNCTION(BlueprintCallable)
    static bool ValidateUsingRule(const FModioTextValidationRule& Rule, const FText& TextToValidate, FText& ValidationMessageText);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateNoWhitespace(const FText& TextToValidate);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateNotEmpty(const FText& TextToValidate);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateLength(const FText& TextToValidate, int32 DesiredMaximumLength, int32 DesiredMinimumLength);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateEmailAddress(const FText& TextToValidate);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateAlphanumeric(const FText& TextToValidate);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateAllNumeric(const FText& TextToValidate);
    
    UFUNCTION(BlueprintCallable)
    static bool ValidateAllLetters(const FText& TextToValidate);
    
};

