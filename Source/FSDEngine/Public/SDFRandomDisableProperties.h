#pragma once
#include "CoreMinimal.h"
#include "SDFRandomDisableProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FSDFRandomDisableProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DisableProbability;
    
    FSDFRandomDisableProperties();
};

