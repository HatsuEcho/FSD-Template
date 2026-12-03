#pragma once
#include "CoreMinimal.h"
#include "SeasonalEventEntry.generated.h"

class USpecialEvent;

USTRUCT(BlueprintType)
struct FSD_API FSeasonalEventEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpecialEvent* SpecialEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredMainCampaignProgress;
    
    FSeasonalEventEntry();
};

