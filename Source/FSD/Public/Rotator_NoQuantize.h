#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Rotator_NoQuantize.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FRotator_NoQuantize : public FRotator {
    GENERATED_BODY()
public:
    FRotator_NoQuantize();
};

