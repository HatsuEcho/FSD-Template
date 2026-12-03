#pragma once
#include "CoreMinimal.h"
#include "ConvexNoiseProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FConvexNoiseProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Amplitude;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GridSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Seed;
    
    FConvexNoiseProperties();
};

