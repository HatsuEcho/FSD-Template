#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ModioUIInputHintGlyphProvider.h"
#include "ModioDefaultInputGlyphProvider.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioDefaultInputGlyphProvider : public UObject, public IModioUIInputHintGlyphProvider {
    GENERATED_BODY()
public:
    UModioDefaultInputGlyphProvider();


    // Fix for true pure virtual functions not being implemented
};

