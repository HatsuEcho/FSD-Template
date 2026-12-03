#pragma once
#include "CoreMinimal.h"
#include "OxygenTriggerDelegateDelegate.h"
#include "OxygenCallback.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FOxygenCallback {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOxygenTriggerDelegate Delegate;
    
    FOxygenCallback();
};

