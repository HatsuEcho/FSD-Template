#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "RunningMissionBP.generated.h"

UCLASS(Blueprintable)
class FSD_API URunningMissionBP : public UObject {
    GENERATED_BODY()
public:
    URunningMissionBP();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StartLogic();
    
};

