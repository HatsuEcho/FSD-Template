#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioTextValidationRule.h"
#include "ModioUITextValidator.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUITextValidator : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUITextValidator : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ValidateText(const FText& InputText, FText& ValidationMessageText);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetValidationError(FText& ErrorText);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GetTextValidationRules(TArray<FModioTextValidationRule>& Rules);
    
};

