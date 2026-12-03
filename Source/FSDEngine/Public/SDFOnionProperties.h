#pragma once
#include "CoreMinimal.h"
#include "SDFOnionProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FSDFOnionProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Thickness;
    
    FSDFOnionProperties();
};

