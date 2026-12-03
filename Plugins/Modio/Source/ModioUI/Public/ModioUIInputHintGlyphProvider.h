#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "InputCoreTypes.h"
#include "EModioUIInputMode.h"
#include "ModioUIInputHintGlyphProvider.generated.h"

class UMaterialInterface;
class UTexture2D;

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIInputHintGlyphProvider : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIInputHintGlyphProvider : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UTexture2D* GetInputGlyphTextureForInputType(FKey VirtualInput, EModioUIInputMode InputType);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UMaterialInterface* GetInputGlyphMaterialForInputType(FKey VirtualInput, EModioUIInputMode InputType);
    
};

