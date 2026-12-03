#pragma once
#include "CoreMinimal.h"
#include "LayeredNoise.generated.h"

class UFloodFillSettings;

USTRUCT(BlueprintType)
struct FSD_API FLayeredNoise {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFloodFillSettings* Noise;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Scale;
    
    FLayeredNoise();
};

