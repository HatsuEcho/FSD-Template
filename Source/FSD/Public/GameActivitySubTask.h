#pragma once
#include "CoreMinimal.h"
#include "GameActivitySubTask.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FGameActivitySubTask {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SubActivityId;
    
    FGameActivitySubTask();
};

