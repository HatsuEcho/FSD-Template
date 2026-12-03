#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "NotifyMessageReceiver.generated.h"

UINTERFACE(Blueprintable)
class FSD_API UNotifyMessageReceiver : public UInterface {
    GENERATED_BODY()
};

class FSD_API INotifyMessageReceiver : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnNotifyMessageReceived(FName TriggerName);
    
};

