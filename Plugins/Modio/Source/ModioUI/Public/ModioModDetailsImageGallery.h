#pragma once
#include "CoreMinimal.h"
#include "ModioModID.h"
#include "ModioUIMediaDownloadCompletedReceiver.h"
#include "ModioModDetailsGalleryImageInfo.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "ModioModDetailsImageGallery.generated.h"

class UModioGridPanel;
class UModioImageGalleryBase;
class UModioListViewInteger;
class UModioRoundedImage;
class UTexture2DDynamic;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModDetailsImageGallery : public UModioUserWidgetBase, public IModioUIMediaDownloadCompletedReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioModDetailsGalleryImageInfo> ImageInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImageGalleryBase* ImageGallery;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioListViewInteger* NavButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef Style;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRoundedImage* ActiveBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioGridPanel* NavButtonGridPanel;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsFocused;
    
    UModioModDetailsImageGallery();

protected:
    UFUNCTION(BlueprintCallable)
    void PrevImage();
    
    UFUNCTION(BlueprintCallable)
    void OnGalleryImageLoad(UTexture2DDynamic* LoadedImage, FModioModID ModId, int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void NextImage();
    
    UFUNCTION(BlueprintCallable)
    int32 GetImageCount();
    
    UFUNCTION(BlueprintCallable)
    void ApplyImageToWidget(UWidget* Widget, int32 ImageIndex);
    

    // Fix for true pure virtual functions not being implemented
};

