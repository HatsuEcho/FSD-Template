#pragma once
#include "CoreMinimal.h"
#include "MilestoneCounter.h"
#include "MilestoneSave.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FMilestoneSave {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMilestoneCounter> ClaimedKPIRewards;
    
public:
    FMilestoneSave();
};

