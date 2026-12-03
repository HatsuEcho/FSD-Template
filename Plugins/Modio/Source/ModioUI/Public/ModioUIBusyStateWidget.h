#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioUIBusyStateWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIBusyStateWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIBusyStateWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EndBusyState(bool bErrorOccurred);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisplayBusyState();
    
};

