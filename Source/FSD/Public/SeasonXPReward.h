#pragma once
#include "CoreMinimal.h"
#include "Reward.h"
#include "SeasonXPReward.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class FSD_API USeasonXPReward : public UReward {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 amount;
    
public:
    USeasonXPReward();

};

