#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioErrorCode.h"
#include "ModioUIErrorDisplayWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIErrorDisplayWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIErrorDisplayWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetErrorText(const FText& InErrorText);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetErrorString(const FString& InErrorString);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsErrorSet() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisplayError(const FModioErrorCode& ec);
    
};

