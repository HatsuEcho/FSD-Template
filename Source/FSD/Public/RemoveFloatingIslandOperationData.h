#pragma once
#include "CoreMinimal.h"
#include "RemoveFloatingIslandOperationData.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FRemoveFloatingIslandOperationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 OperationNumber;
    
    FRemoveFloatingIslandOperationData();
};

