#pragma once
#include "CoreMinimal.h"
#include "RandIntervalItem.h"
#include "RandInterval.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FRandInterval {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRandIntervalItem> Intervals;
    
    FRandInterval();
};

