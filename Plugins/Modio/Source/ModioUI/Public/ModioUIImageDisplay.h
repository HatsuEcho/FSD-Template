#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Styling/SlateBrush.h"
#include "ModioUIImageDisplay.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIImageDisplay : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIImageDisplay : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisplayImage(const FSlateBrush& Image);
    
};

