#pragma once
#include "CoreMinimal.h"
#include "IRandRange.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FIRandRange {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Min;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Max;
    
    FIRandRange();
};

