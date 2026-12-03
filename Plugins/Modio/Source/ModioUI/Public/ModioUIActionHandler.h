#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioErrorCode.h"
#include "ModioFilterParams.h"
#include "ModioModID.h"
#include "EMenuAction.h"
#include "ModioUIActionHandler.generated.h"

class UObject;

UINTERFACE(Blueprintable, MinimalAPI)
class UModioUIActionHandler : public UInterface {
    GENERATED_BODY()
};

class IModioUIActionHandler : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnSearchResultParamsReceived(FModioFilterParams Params);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnModIDReceived(const FModioModID& ID);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnMenuAction(EMenuAction Action, UObject* OptionalData);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnErrorCodeReceived(FModioErrorCode ec);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCursorVisibilityChanged(bool bNewVisibility);
    
protected:
    UFUNCTION()
    virtual bool HandleSearchResultParamsReceived(FModioFilterParams Params) PURE_VIRTUAL(HandleSearchResultParamsReceived, return false;);
    
    UFUNCTION()
    virtual void HandleOnModIDReceived(const FModioModID& ID) PURE_VIRTUAL(HandleOnModIDReceived,);
    
    UFUNCTION()
    virtual void HandleOnMenuAction(EMenuAction Action, UObject* OptionalData) PURE_VIRTUAL(HandleOnMenuAction,);
    
    UFUNCTION()
    virtual void HandleOnErrorCodeReceived(FModioErrorCode ec) PURE_VIRTUAL(HandleOnErrorCodeReceived,);
    
    UFUNCTION()
    virtual void HandleOnCursorVisibilityChanged(bool bNewVisibility) PURE_VIRTUAL(HandleOnCursorVisibilityChanged,);
    
};

