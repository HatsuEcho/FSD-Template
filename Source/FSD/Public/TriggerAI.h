#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TriggerAI.generated.h"

UINTERFACE(Blueprintable)
class FSD_API UTriggerAI : public UInterface {
    GENERATED_BODY()
};

class FSD_API ITriggerAI : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnTriggerAI(FName TriggerName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnMessageAI(FName TriggerName);
    
};

