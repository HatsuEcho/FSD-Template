#pragma once
#include "CoreMinimal.h"
#include "SDFSmoothingProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FSDFSmoothingProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SmoothingDist;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SmoothingEnabled;
    
    FSDFSmoothingProperties();
};

