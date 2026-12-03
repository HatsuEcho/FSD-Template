#pragma once
#include "CoreMinimal.h"
#include "ModioModDetailsGalleryImageInfo.generated.h"

class UTexture2DDynamic;

USTRUCT(BlueprintType)
struct MODIOUI_API FModioModDetailsGalleryImageInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* LoadedImage;
    
    FModioModDetailsGalleryImageInfo();
};

