#pragma once
#include "CoreMinimal.h"
#include "LockCounter.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSD_API FLockCounter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 LockCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AActor> LockedActor;
    
    FLockCounter();
};

