#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "ModioSlateMaterialBrush.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioSlateMaterialBrush : public FSlateBrush {
    GENERATED_BODY()
public:
    FModioSlateMaterialBrush();
};

