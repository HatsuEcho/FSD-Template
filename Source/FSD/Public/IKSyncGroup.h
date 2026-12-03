#pragma once
#include "CoreMinimal.h"
#include "IKSyncGroup.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FIKSyncGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> LegNumbers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinDownCount;
    
    FIKSyncGroup();
};

