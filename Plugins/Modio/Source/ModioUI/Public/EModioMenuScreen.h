#pragma once
#include "CoreMinimal.h"
#include "EModioMenuScreen.generated.h"

UENUM(BlueprintType)
enum class EModioMenuScreen : uint8 {
    EMMS_Featured,
    EMMS_Collection,
    EMMS_SearchResults,
    EMMS_ModDetails,
};

