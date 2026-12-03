#pragma once
#include "CoreMinimal.h"
#include "XPReward.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FXPReward {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 XP;
    
    FXPReward();
};

