#pragma once
#include "CoreMinimal.h"
#include "ModioErrorCode.h"
#include "ModioFilterParams.h"
#include "ModioModID.h"
#include "ModioModBrowserInterface.h"
#include "ModioUIUserChangedReceiver.h"
#include "EMenuAction.h"
#include "ModioUIActionHandler.h"
#include "ModioUserWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioMenu.generated.h"

class UBorder;
class UModioDialogController;
class UModioDrawer;
class UModioDrawerController;
class UModioImage;
class UModioMenuBar;
class UModioMenuView;
class UModioWidgetSwitcher;
class UObject;
class USizeBox;
class UUserWidget;
class UWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioMenu : public UModioUserWidgetBase, public IModioUIUserChangedReceiver, public IModioModBrowserInterface, public IModioUIActionHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* ViewChangedAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* DialogAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioWidgetSwitcher* ViewController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioMenuBar* MenuBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* Background;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioDrawerController* DrawerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioDialogController* DialogController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* HideCursorWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* NotificationController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* ModioMenuBarWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USizeBox* MenuSizeBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBorder* LeftBlurBorder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBorder* RightBlurBorder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioMenuView> FeaturedView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioMenuView> CollectionView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioMenuView> SearchResultsView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioMenuView> ModDetailsView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioDrawer> DownloadProgressDrawer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioDrawer> RefineSearchDrawer;
    
public:
    UModioMenu();

    UFUNCTION(BlueprintCallable)
    void SetShowCursor(bool bShow);
    
    UFUNCTION(BlueprintCallable)
    void SetPageIndex(int32 Index);
    
protected:
    UFUNCTION(BlueprintImplementableEvent)
    void OnViewChanged(int64 ViewIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnSearchSettingsChanged(FModioFilterParams Settings);
    
    UFUNCTION(BlueprintCallable)
    void HandleViewChanged(int32 ViewIndex);
    
    UFUNCTION(BlueprintCallable)
    void HandleDialogClosed();
    

    // Fix for true pure virtual functions not being implemented
    UFUNCTION()
    bool HandleSearchResultParamsReceived(FModioFilterParams Params) override PURE_VIRTUAL(HandleSearchResultParamsReceived, return false;);
    
    UFUNCTION()
    void HandleOnModIDReceived(const FModioModID& ID) override PURE_VIRTUAL(HandleOnModIDReceived,);
    
    UFUNCTION()
    void HandleOnMenuAction(EMenuAction Action, UObject* OptionalData) override PURE_VIRTUAL(HandleOnMenuAction,);
    
    UFUNCTION()
    void HandleOnErrorCodeReceived(FModioErrorCode ec) override PURE_VIRTUAL(HandleOnErrorCodeReceived,);
    
    UFUNCTION()
    void HandleOnCursorVisibilityChanged(bool bNewVisibility) override PURE_VIRTUAL(HandleOnCursorVisibilityChanged,);
    
};

