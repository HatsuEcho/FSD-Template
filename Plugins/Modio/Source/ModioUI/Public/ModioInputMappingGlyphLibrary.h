#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EModioUIInputMode.h"
#include "ModioInputMappingGlyph.h"
#include "ModioInputMappingGlyphLibrary.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class MODIOUI_API UModioInputMappingGlyphLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UModioInputMappingGlyphLibrary();

private:
    UFUNCTION(BlueprintCallable)
    static UTexture2D* GetInputGlyph(FModioInputMappingGlyph& MappingGlyph, EModioUIInputMode InputMode);
    
};

