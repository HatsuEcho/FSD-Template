#pragma once
#include "CoreMinimal.h"
#include "Layout/Clipping.h"
#include "Components/Widget.h"
#include "EModioWidgetCarouselSizeOverrideType.h"
#include "Templates/SubclassOf.h"
#include "ModioWidgetCarousel.generated.h"

class UModioUserWidgetBase;
class UModioWidgetCarouselEntryWrapper;
class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioWidgetCarousel : public UWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioUserWidgetBase> EntryWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UModioWidgetCarouselEntryWrapper* LeftCarouselWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UModioWidgetCarouselEntryWrapper* CenterCarouselWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UModioWidgetCarouselEntryWrapper* RightCarouselWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UModioWidgetCarouselEntryWrapper* IncomingWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RelativeWidgetSpacing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWidgetClipping EntryWidgetClipping;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioWidgetCarouselSizeOverrideType EntryWidgetSizeOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideAbsoluteWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EntryWidgetWidthOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideAbsoluteHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EntryWidgetHeightOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideRelativeLayoutWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EntryWidgetRelativeWidthOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideRelativeLayoutHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EntryWidgetRelativeHeightOverride;
    
public:
    UModioWidgetCarousel();

    UFUNCTION(BlueprintCallable)
    void SetItems(TArray<UObject*> Items);
    
    UFUNCTION(BlueprintCallable)
    void SetFocusToCurrentElement();
    
    UFUNCTION(BlueprintCallable)
    void ScrollRight();
    
    UFUNCTION(BlueprintCallable)
    void ScrollLeft();
    
};

