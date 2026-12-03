#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModioNamedGlyphsDataAsset.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class MODIOUI_API UModioNamedGlyphsDataAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UTexture2D*> NamedGlyphs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UTexture2D*> PngGlyphs;
    
    UModioNamedGlyphsDataAsset();

};

