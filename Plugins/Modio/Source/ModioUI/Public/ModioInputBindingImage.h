#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "GetVisibilityForInputModeDelegateDelegate.h"
#include "ModioImage.h"
#include "ModioUIInputDeviceChangedReceiver.h"
#include "ModioInputBindingImage.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioInputBindingImage : public UModioImage, public IModioUIInputDeviceChangedReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey KeyToShow;
    
public:
    UModioInputBindingImage();

    UFUNCTION(BlueprintCallable)
    void SetKeyToShow(FKey NewKey);
    
    UFUNCTION(BlueprintCallable)
    FGetVisibilityForInputModeDelegate GetInputModeVisibilityDelegate();
    

    // Fix for true pure virtual functions not being implemented
};

