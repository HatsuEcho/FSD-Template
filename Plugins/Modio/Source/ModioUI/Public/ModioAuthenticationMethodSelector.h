#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioUIDialogButtonWidget.h"
#include "ModioAuthenticationMethodSelector.generated.h"

class UModioRichTextButton;

UCLASS(Blueprintable)
class MODIOUI_API UModioAuthenticationMethodSelector : public UWidget, public IModioUIDialogButtonWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* CancelButton;
    
public:
    UModioAuthenticationMethodSelector();

protected:
    UFUNCTION(BlueprintCallable)
    void CancelClicked();
    

    // Fix for true pure virtual functions not being implemented
};

