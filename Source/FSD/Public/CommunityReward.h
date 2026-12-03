#pragma once
#include "CoreMinimal.h"
#include "CommunityReward.generated.h"

class UResourceData;

USTRUCT(BlueprintType)
struct FSD_API FCommunityReward {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UResourceData* Resource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    FCommunityReward();
};

