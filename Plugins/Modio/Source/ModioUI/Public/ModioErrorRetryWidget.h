#pragma once
#include "CoreMinimal.h"
#include "ModioUIAsyncRetryWidget.h"
#include "ModioUserWidgetBase.h"
#include "ModioErrorRetryWidget.generated.h"

class UModioRichTextBlock;
class UModioRichTextButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioErrorRetryWidget : public UModioUserWidgetBase, public IModioUIAsyncRetryWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ErrorText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ErrorTextValue;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* RetryButton;
    
    UModioErrorRetryWidget();

    UFUNCTION(BlueprintCallable)
    void SetErrorText(const FString& Error);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRetryClicked();
    

    // Fix for true pure virtual functions not being implemented
};

