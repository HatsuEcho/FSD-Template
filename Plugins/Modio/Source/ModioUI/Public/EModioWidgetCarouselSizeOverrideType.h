#pragma once
#include "CoreMinimal.h"
#include "EModioWidgetCarouselSizeOverrideType.generated.h"

UENUM()
enum class EModioWidgetCarouselSizeOverrideType : int32 {
    AbsoluteDimensions,
    RelativeLayoutScale,
    NoOverride,
};

