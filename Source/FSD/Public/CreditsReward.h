#pragma once
#include "CoreMinimal.h"
#include "CreditsReward.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FCreditsReward {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 amount;
    
    FCreditsReward();
};

