#pragma once
#include "CoreMinimal.h"
#include "Components/MultiLineEditableTextBox.h"
#include "ModioTextValidationRule.h"
#include "ModioUIStringInputWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioUITextValidator.h"
#include "ModioMultiLineEditableTextBox.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioMultiLineEditableTextBox : public UMultiLineEditableTextBox, public IModioUIStringInputWidget, public IModioUITextValidator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bValidateInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioTextValidationRule> ValidationRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisplayValidationErrors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ErrorTextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextBoxStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bApplyFocusedStyleInReadOnlyMode;
    
public:
    UModioMultiLineEditableTextBox();


    // Fix for true pure virtual functions not being implemented
};

