#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioModID.h"
#include "ModioUIModDetailsDisplay.generated.h"

class IModioModInfoUIDetails;
class UModioModInfoUIDetails;
class IModioUIModDetailsDisplay;
class UModioUIModDetailsDisplay;

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIModDetailsDisplay : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIModDetailsDisplay : public IInterface {
    GENERATED_BODY()
public:
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RegisterUserWidget(const TScriptInterface<IModioUIModDetailsDisplay>& DisplayWidget);
    
    UFUNCTION()
    virtual void HandleDisplayModDetailsForID(const FModioModID& ModId) PURE_VIRTUAL(HandleDisplayModDetailsForID,);
    
    UFUNCTION()
    virtual void HandleDisplayModDetails(TScriptInterface<IModioModInfoUIDetails>& details) PURE_VIRTUAL(HandleDisplayModDetails,);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisplayModDetailsForID(const FModioModID& ModId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisplayModDetails(const TScriptInterface<IModioModInfoUIDetails>& details);
    
};

