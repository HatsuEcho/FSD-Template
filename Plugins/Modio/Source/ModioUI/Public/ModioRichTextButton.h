#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "Framework/Text/TextLayout.h"
#include "Components/SlateWrapperTypes.h"
#include "EModioUIInputMode.h"
#include "ModioButton.h"
#include "ModioRichTextStyle.h"
#include "ModioUIInputHintDisplayWidget.h"
#include "ModioRichTextButton.generated.h"

class UModioInputBindingImage;
class UModioRichTextBlock;

UCLASS(Blueprintable)
class MODIOUI_API UModioRichTextButton : public UModioButton, public IModioUIInputHintDisplayWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ButtonContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioInputBindingImage* InputHintImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ButtonLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultStyleName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ETextJustify::Type> Justification;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey KeyForInputHint;
    
    UModioRichTextButton();

protected:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetStyleNames() const;
    
public:
    UFUNCTION(BlueprintCallable)
    FModioRichTextStyle GetRichTextStyle() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    ESlateVisibility GetInputHintVisibility(EModioUIInputMode InputMode);
    

    // Fix for true pure virtual functions not being implemented
};

