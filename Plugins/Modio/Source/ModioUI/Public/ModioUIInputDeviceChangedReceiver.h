#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EModioUIInputMode.h"
#include "ModioUIInputDeviceChangedReceiver.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIInputDeviceChangedReceiver : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIInputDeviceChangedReceiver : public IInterface {
    GENERATED_BODY()
public:
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnInputDeviceChanged(EModioUIInputMode InputDevice);
    
};

