#pragma once
#include "CoreMinimal.h"
#include "SeasonalEventEntryChance.generated.h"

class USpecialEvent;

USTRUCT(BlueprintType)
struct FSD_API FSeasonalEventEntryChance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpecialEvent* SpecialEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpawnChance;
    
    FSeasonalEventEntryChance();
};

