#pragma once
#include "CoreMinimal.h"
#include "BiomeFeatures.generated.h"

class UMinersManualData;

USTRUCT(BlueprintType)
struct FSD_API FBiomeFeatures {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    UMinersManualData* Descriptions[2];
    
    FBiomeFeatures();
};

