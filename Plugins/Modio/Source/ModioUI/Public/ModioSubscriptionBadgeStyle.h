#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateWidgetStyle.h"
#include "Styling/SlateTypes.h"
#include "ModioUIStyleRef.h"
#include "ModioWidgetBorderStyle.h"
#include "ModioSubscriptionBadgeStyle.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioSubscriptionBadgeStyle : public FSlateWidgetStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTextBlockStyle LabelStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef LabelStyleNew;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ProgressBarStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioWidgetBorderStyle BadgeBorderStyle;
    
    FModioSubscriptionBadgeStyle();
};

