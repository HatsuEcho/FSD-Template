#pragma once
#include "CoreMinimal.h"
#include "Components/SlateWrapperTypes.h"
#include "EModioUIInputMode.h"
#include "ModioUserWidgetBase.h"
#include "OnCurrentTabChangedDelegate.h"
#include "ModioTabController.generated.h"

class UModioInputBindingImage;
class UModioTileView;
class UObject;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioTabController : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioInputBindingImage* NavigatePreviousHint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTileView* TabButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioInputBindingImage* NavigateNextHint;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCurrentTabChanged OnCurrentTabChanged;
    
    UModioTabController();

    UFUNCTION(BlueprintCallable)
    void SetTabItems(TArray<UObject*> NewItems);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentTab(int64 TabIndex);
    
    UFUNCTION(BlueprintCallable)
    void PrevTab();
    
    UFUNCTION(BlueprintCallable)
    void NextTab();
    
protected:
    UFUNCTION(BlueprintCallable)
    ESlateVisibility GetInputHintVisibility(EModioUIInputMode InputMode);
    
};

