#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateWidgetStyle.h"
#include "Styling/SlateTypes.h"
#include "ModioTextBlockStyleOverride.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioTextBlockStyleOverride : public FSlateWidgetStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTextBlockStyle StyleProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, bool> OverriddenProperties;
    
    FModioTextBlockStyleOverride();
};

