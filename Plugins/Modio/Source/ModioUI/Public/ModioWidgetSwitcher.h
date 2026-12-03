#pragma once
#include "CoreMinimal.h"
#include "Components/WidgetSwitcher.h"
#include "OnIndexChangedDelegate.h"
#include "ModioWidgetSwitcher.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioWidgetSwitcher : public UWidgetSwitcher {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIndexChanged OnActiveWidgetChanged;
    
public:
    UModioWidgetSwitcher();

};

