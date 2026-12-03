#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioTextValidationRule.h"
#include "ModioUIStringInputWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioUITextValidator.h"
#include "ModioCodeInputWidget.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioCodeInputWidget : public UWidget, public IModioUIStringInputWidget, public IModioUITextValidator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumberOfCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef Style;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bValidateInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioTextValidationRule> ValidationRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisplayValidationErrors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextStyle;
    
public:
    UModioCodeInputWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FEventReply ValidateCodeInputCharacter(const FString& Character);
    

    // Fix for true pure virtual functions not being implemented
};

