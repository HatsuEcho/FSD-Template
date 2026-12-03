#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioDialogStyle.h"
#include "ModioUIDialogButtonWidget.generated.h"

class UModioDialogController;

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIDialogButtonWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIDialogButtonWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetStyle(const FModioDialogStyle& Style);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetDialogController(UModioDialogController* Controller);
    
};

