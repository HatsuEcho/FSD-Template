#pragma once
#include "CoreMinimal.h"
#include "ModioRichTextStyle.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "ModioTagWidgetBase.generated.h"

class UModioImage;
class UModioRichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioTagWidgetBase : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText TagTextFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TagValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* TagText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* TagBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TagStyle;
    
public:
    UModioTagWidgetBase();

    UFUNCTION(BlueprintCallable)
    void SetTagValue(const FString& Category, const FString& NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetTagTextFormat(FText NewFormat);
    
protected:
    UFUNCTION(BlueprintCallable)
    FModioRichTextStyle GetTagTextStyle();
    
};

