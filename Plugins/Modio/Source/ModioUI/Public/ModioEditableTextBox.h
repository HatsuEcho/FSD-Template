#pragma once
#include "CoreMinimal.h"
#include "Components/EditableTextBox.h"
#include "ModioTextValidationRule.h"
#include "ModioUIStringInputWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioUITextValidator.h"
#include "ModioEditableTextBox.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioEditableTextBox : public UEditableTextBox, public IModioUIStringInputWidget, public IModioUITextValidator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxCharacters;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bValidateInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioTextValidationRule> ValidationRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisplayValidationErrors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextBoxStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextStyle;
    
public:
    UModioEditableTextBox();

    UFUNCTION(BlueprintCallable)
    void StartInput();
    

    // Fix for true pure virtual functions not being implemented
};

