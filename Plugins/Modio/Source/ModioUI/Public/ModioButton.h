#pragma once
#include "CoreMinimal.h"
#include "Components/Button.h"
#include "ModioUIStyleRef.h"
#include "ModioWidgetBorderStyle.h"
#include "OnSetLabelDelegate.h"
#include "ModioButton.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioButton : public UButton {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSetLabel OnSetLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ButtonStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioWidgetBorderStyle BorderStyle;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideGlobalStyle;
    
    UModioButton();

    UFUNCTION(BlueprintCallable)
    void SetLabel(FText NewLabel);
    
    UFUNCTION(BlueprintCallable)
    void SetButtonStyle(FModioUIStyleRef ButtonStyleRef, bool bApplyStyle);
    
};

