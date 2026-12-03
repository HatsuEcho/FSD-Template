#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioUIDataSourceWidget.generated.h"

class UObject;

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIDataSourceWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIDataSourceWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetDataSource(UObject* InDataSource);
    
};

