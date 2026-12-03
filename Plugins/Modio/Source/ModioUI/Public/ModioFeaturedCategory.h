#pragma once
#include "CoreMinimal.h"
#include "ModioFilterParams.h"
#include "ModioUIAsyncOperationWidget.h"
#include "ModioUIModInfoReceiver.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUserWidgetBase.h"
#include "OnGetSelectionIndexDelegate.h"
#include "ModioFeaturedCategory.generated.h"

class UModioAsyncOpWrapperWidget;
class UModioButton;
class UModioErrorRetryWidget;
class UModioFeaturedCategory;
class UModioModInfoUI;
class UModioRichTextBlock;
class UModioTileView;
class UWidget;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class MODIOUI_API UModioFeaturedCategory : public UModioUserWidgetBase, public IUserObjectListEntry, public IModioUIModInfoReceiver, public IModioUIAsyncOperationWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCategorySelectionChanged, int32, Index, UModioFeaturedCategory*, RealCategory);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* NavLeftHoverAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* NavRightHoverAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* Title;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTileView* ItemList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* TileLoader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioErrorRetryWidget* ModioErrorWithRetryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* SeeAllButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* NavLeftButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* NavRightButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioAsyncOpWrapperWidget* CategoryViewContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioFilterParams Filter;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCategorySelectionChanged SelectionChangedDelegate;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ArrowButtonScrollAmount;
    
    UModioFeaturedCategory();

    UFUNCTION(BlueprintCallable)
    void SetSelectionIndexDelegate(FOnGetSelectionIndex Delegate);
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayNavRightUnhoverAnim();
    
    UFUNCTION(BlueprintCallable)
    void PlayNavRightHoverAnim();
    
    UFUNCTION(BlueprintCallable)
    void PlayNavLeftUnhoverAnim();
    
    UFUNCTION(BlueprintCallable)
    void PlayNavLeftHoverAnim();
    
    UFUNCTION(BlueprintCallable)
    void HandleSeeAllClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleNavRightClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleNavLeftClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleItemListEntrySubscribeClicked(UModioModInfoUI* ModInfo);
    
    UFUNCTION(BlueprintCallable)
    void HandleItemListEntryReportClicked(UModioModInfoUI* ModInfo);
    
    UFUNCTION(BlueprintCallable)
    void HandleItemListEntryDetailsClicked(UModioModInfoUI* ModInfo);
    
public:
    UFUNCTION(BlueprintCallable)
    UModioTileView* GetItemList() const;
    

    // Fix for true pure virtual functions not being implemented
};

