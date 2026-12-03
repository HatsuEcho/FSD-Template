#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioUIClickableWidget.generated.h"

class UObject;

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIClickableWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIClickableWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemoveClickHandler(UObject* UserObject, FName FunctionName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AddClickHandler(UObject* UserObject, FName FunctionName);
    
};

