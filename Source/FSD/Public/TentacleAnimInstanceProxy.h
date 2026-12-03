#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstanceProxy.h"
#include "TentacleAnimInstanceProxy.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FTentacleAnimInstanceProxy : public FAnimInstanceProxy {
    GENERATED_BODY()
public:
    FTentacleAnimInstanceProxy();
};

