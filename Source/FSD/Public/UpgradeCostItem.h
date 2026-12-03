#pragma once
#include "CoreMinimal.h"
#include "UpgradeCostItem.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FUpgradeCostItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> Amounts;
    
    FUpgradeCostItem();
};

