#pragma once
#include "CoreMinimal.h"
#include "Reward.h"
#include "SeasonTokenReward.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class FSD_API USeasonTokenReward : public UReward {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 amount;
    
public:
    USeasonTokenReward();

};

