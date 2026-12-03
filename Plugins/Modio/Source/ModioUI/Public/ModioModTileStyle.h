#pragma once
#include "CoreMinimal.h"
#include "Sound/SlateSound.h"
#include "Styling/SlateWidgetStyle.h"
#include "ModioModTileStyle.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioModTileStyle : public FSlateWidgetStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateSound HoveredSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateSound PressedSound;
    
    FModioModTileStyle();
};

