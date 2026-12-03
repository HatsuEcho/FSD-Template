#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ModioLinearColor.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioLinearColor : public FLinearColor {
    GENERATED_BODY()
public:
    FModioLinearColor();
};

