#pragma once
#include "CoreMinimal.h"
#include "CommunityGoalTierDataRequest.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FCommunityGoalTierDataRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GoalID;
    
    FCommunityGoalTierDataRequest();
};

