#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateColor.h"
#include "ModioSlateColorInspector.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioSlateColorInspector : public FSlateColor {
    GENERATED_BODY()
public:
    FModioSlateColorInspector();
};

