#pragma once
#include "CoreMinimal.h"
#include "ModioErrorCode.h"
#include "ModioFilterParams.h"
#include "ModioModID.h"
#include "EMenuAction.h"
#include "ModioOverlay.h"
#include "ModioUIActionHandler.h"
#include "ModioDrawerController.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioDrawerController : public UModioOverlay, public IModioUIActionHandler {
    GENERATED_BODY()
public:
    UModioDrawerController();

    UFUNCTION(BlueprintCallable)
    bool ToggleDrawerExpanded(int32 SlotIndex, bool bCloseOtherDrawers);
    
    UFUNCTION(BlueprintCallable)
    void SetDrawerExpanded(int32 SlotIndex, bool bExpandedState, bool bCloseOtherDrawers);
    
    UFUNCTION(BlueprintCallable)
    bool IsDrawerExpanded(int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAnyDrawerExpanded() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void DrawerAnimatedOut();
    
public:
    UFUNCTION(BlueprintCallable)
    void CollapseAllDrawers();
    

    // Fix for true pure virtual functions not being implemented
protected:
    UFUNCTION()
    bool HandleSearchResultParamsReceived(FModioFilterParams Params) override PURE_VIRTUAL(HandleSearchResultParamsReceived, return false;);
    
    UFUNCTION()
    void HandleOnModIDReceived(const FModioModID& ID) override PURE_VIRTUAL(HandleOnModIDReceived,);
    
    UFUNCTION()
    void HandleOnMenuAction(EMenuAction Action, UObject* OptionalData) override PURE_VIRTUAL(HandleOnMenuAction,);
    
    UFUNCTION()
    void HandleOnErrorCodeReceived(FModioErrorCode ec) override PURE_VIRTUAL(HandleOnErrorCodeReceived,);
    
    UFUNCTION()
    void HandleOnCursorVisibilityChanged(bool bNewVisibility) override PURE_VIRTUAL(HandleOnCursorVisibilityChanged,);
    
};

