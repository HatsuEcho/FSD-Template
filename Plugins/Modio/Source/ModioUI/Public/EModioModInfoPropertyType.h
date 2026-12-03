#pragma once
#include "CoreMinimal.h"
#include "EModioModInfoPropertyType.generated.h"

UENUM(BlueprintType)
enum class EModioModInfoPropertyType : uint8 {
    Name,
    Size,
    LastUpdated,
    ReleaseDate,
    Subscribers,
    CreatorName,
};

