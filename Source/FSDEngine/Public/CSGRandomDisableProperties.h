#pragma once
#include "CoreMinimal.h"
#include "CSGRandomDisableProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FCSGRandomDisableProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DisableProbability;
    
    FCSGRandomDisableProperties();
};

