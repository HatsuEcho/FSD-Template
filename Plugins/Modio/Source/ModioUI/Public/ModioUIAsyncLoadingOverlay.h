#pragma once
#include "CoreMinimal.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "ModioUIAsyncLoadingOverlay.generated.h"

class UImage;
class UModioRichTextBlock;
class UModioRichTextButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioUIAsyncLoadingOverlay : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef DialogStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* CancelButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* LoadingText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* BackgroundImage;
    
public:
    UModioUIAsyncLoadingOverlay();

protected:
    UFUNCTION(BlueprintCallable)
    void Close();
    
};

