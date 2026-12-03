#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EventRewardSaveItem.h"
#include "EventRewardSave.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FEventRewardSave {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FEventRewardSaveItem> PendingRewards;
    
    FEventRewardSave();
};

