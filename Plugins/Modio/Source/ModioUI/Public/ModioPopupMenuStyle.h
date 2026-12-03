#pragma once
#include "CoreMinimal.h"
#include "Sound/SlateSound.h"
#include "Styling/SlateWidgetStyle.h"
#include "ModioPopupMenuStyle.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioPopupMenuStyle : public FSlateWidgetStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateSound HoveredSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateSound PressedSound;
    
    FModioPopupMenuStyle();
};

