#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioUIStringInputWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIStringInputWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIStringInputWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetInput(const FString& Input);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetHint(const FText& HintText);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GatherInput();
    
};

