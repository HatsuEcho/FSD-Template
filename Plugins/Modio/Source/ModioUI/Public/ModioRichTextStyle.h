#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateWidgetStyle.h"
#include "Styling/SlateTypes.h"
#include "ModioTextBlockStyleOverride.h"
#include "ModioRichTextStyle.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioRichTextStyle : public FSlateWidgetStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FTextBlockStyle> Styles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FModioTextBlockStyleOverride> InlineStyleOverrides;
    
    FModioRichTextStyle();
};

