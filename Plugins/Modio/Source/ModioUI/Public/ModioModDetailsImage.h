#pragma once
#include "CoreMinimal.h"
#include "ModioUIImageDisplay.h"
#include "ModioUIMaterialRef.h"
#include "ModioUserWidgetBase.h"
#include "ModioModDetailsImage.generated.h"

class UModioRoundedImage;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModDetailsImage : public UModioUserWidgetBase, public IModioUIImageDisplay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRoundedImage* Image;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIMaterialRef FrameMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TextureParameterName;
    
public:
    UModioModDetailsImage();


    // Fix for true pure virtual functions not being implemented
};

