#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "InputCoreTypes.h"
#include "ModioUIInputHintDisplayWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIInputHintDisplayWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIInputHintDisplayWidget : public IInterface {
    GENERATED_BODY()
public:
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDisplayHintForInput(FKey VirtualKey);
    
};

