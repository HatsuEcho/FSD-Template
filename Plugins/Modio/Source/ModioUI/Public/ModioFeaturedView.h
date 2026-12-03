#pragma once
#include "CoreMinimal.h"
#include "ModioUIAsyncOperationWidget.h"
#include "ModioUIModInfoReceiver.h"
#include "ModioUIUserChangedReceiver.h"
#include "ModioMenuView.h"
#include "ModioFeaturedView.generated.h"

class UModioAsyncOpWrapperWidget;
class UModioErrorRetryWidget;
class UModioFeaturedCategory;
class UModioFeaturedModCarousel;
class UModioGridPanel;
class UModioListView;
class UObject;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioFeaturedView : public UModioMenuView, public IModioUIModInfoReceiver, public IModioUIAsyncOperationWidget, public IModioUIUserChangedReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioErrorRetryWidget* ModioErrorWithRetryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* PrimaryFeaturedCategoryLoader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioListView* AdditionalCategories;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioAsyncOpWrapperWidget* FeaturedViewContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioGridPanel* PrimaryCategoryGridPanel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioFeaturedModCarousel* FeaturedModCarousel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> CachedFeaturedItems;
    
public:
    UModioFeaturedView();

protected:
    UFUNCTION(BlueprintCallable)
    void SetFocusToPrimaryCategory();
    
    UFUNCTION(BlueprintCallable)
    void SetFocusToAdditionalCategory();
    
    UFUNCTION(BlueprintCallable)
    int32 GetSelectionIndex();
    
    UFUNCTION(BlueprintCallable)
    void CategorySelectionChanged(int32 Index, UModioFeaturedCategory* RealCategory);
    

    // Fix for true pure virtual functions not being implemented
};

