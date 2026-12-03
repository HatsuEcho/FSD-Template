#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "EModioUIDirection.h"
#include "Templates/SubclassOf.h"
#include "ModioImageGalleryBase.generated.h"

class UUserWidget;

UCLASS(Blueprintable)
class MODIOUI_API UModioImageGalleryBase : public UWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnDisplayImage, UWidget*, ImageWidget, int32, ImageIndex);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UWidget* ForegroundContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UWidget* BackgroundContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDisplayImage OnDisplayImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidget::FGetWidget OnConstructWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidget::FGetInt32 OnGetItemCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> ImageWidgetClass;
    
public:
    UModioImageGalleryBase();

    UFUNCTION(BlueprintCallable)
    void ResetGallery();
    
    UFUNCTION(BlueprintCallable)
    void RefreshCurrentImage();
    
    UFUNCTION(BlueprintCallable)
    void DisplayGalleryImageAtIndex(EModioUIDirection Direction, int32 DirectIndex);
    
};

