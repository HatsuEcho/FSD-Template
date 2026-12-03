#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "InputCoreTypes.h"
#include "ModioInputGlyphSet.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class MODIOUI_API UModioInputGlyphSet : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FKey, UTexture2D*> Glyphs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FKey, UTexture2D*> PngGlyphs;
    
    UModioInputGlyphSet();

};

