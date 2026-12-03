#pragma once
#include "CoreMinimal.h"
#include "RetirementCostItem.generated.h"

class UResourceData;

USTRUCT(BlueprintType)
struct FSD_API FRetirementCostItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UResourceData*, int32> RetirementCost;
    
    FRetirementCostItem();
};

