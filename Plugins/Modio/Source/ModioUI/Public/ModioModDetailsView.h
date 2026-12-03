#pragma once
#include "CoreMinimal.h"
#include "EModioRating.h"
#include "ModioErrorCode.h"
#include "ModioModID.h"
#include "ModioUIAsyncOperationWidget.h"
#include "ModioUIAuthenticationChangedReceiver.h"
#include "ModioUIModInfoReceiver.h"
#include "ModioMenuView.h"
#include "ModioUIModDetailsDisplay.h"
#include "ModioModDetailsView.generated.h"

class IModioModInfoUIDetails;
class UModioModInfoUIDetails;
class UModioAsyncOpWrapperWidget;
class UModioErrorRetryWidget;
class UModioModDetailsImageGallery;
class UModioModManagementWidgetBase;
class UModioRichTextBlock;
class UModioRichTextButton;
class UModioScrollBox;
class UModioSubscriptionBadge;
class UModioTagList;
class UModioUserWidgetBase;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModDetailsView : public UModioMenuView, public IModioUIModInfoReceiver, public IModioUIModDetailsDisplay, public IModioUIAsyncOperationWidget, public IModioUIAuthenticationChangedReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* DetailsLoader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioAsyncOpWrapperWidget* DetailsViewContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* SubscribeButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* RateUpButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* RateDownButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* ReportButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioUserWidgetBase* ModPropertiesInspector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioModManagementWidgetBase* ProgressWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SubscribeButtonFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText RateUpTextFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText RateDownTextFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ReportTextFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModTitleTextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModSummaryTextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModFullDescriptionTextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioErrorRetryWidget* ModioErrorWithRetryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTagList* ModTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModChangelog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SubscribeLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText UnsubscribeLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioModDetailsImageGallery* ImageGallery;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioSubscriptionBadge* SubscriptionBadge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioScrollBox* ScrollBox;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ControllerScrollingMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScrollingSpeed;
    
    UModioModDetailsView();

protected:
    UFUNCTION(BlueprintCallable)
    void SetInitialFocus();
    
    UFUNCTION(BlueprintCallable)
    void ReportClicked();
    
    UFUNCTION(BlueprintCallable)
    void RateUpClicked();
    
    UFUNCTION(BlueprintCallable)
    void RateDownClicked();
    
    UFUNCTION(BlueprintCallable)
    void OnRatingSubmissionComplete(FModioErrorCode ec, EModioRating SubmittedRating);
    
    UFUNCTION(BlueprintCallable)
    void OnModUnsubscribeFailed(FModioModID ID);
    
    UFUNCTION(BlueprintCallable)
    void OnModSubscriptionStatusChanged(FModioModID ID, bool Subscribed);
    
    UFUNCTION(BlueprintCallable)
    void OnModSubscribeFailed(FModioModID ID);
    
    UFUNCTION(BlueprintCallable)
    void OnDownloadQueueClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnDialogClosed();
    
    UFUNCTION(BlueprintCallable)
    void NativeSubscribeClicked();
    
    UFUNCTION(BlueprintCallable)
    void EnableSubscribeButton();
    

    // Fix for true pure virtual functions not being implemented
    UFUNCTION()
    void HandleDisplayModDetailsForID(const FModioModID& ModId) override PURE_VIRTUAL(HandleDisplayModDetailsForID,);
    
    UFUNCTION()
    void HandleDisplayModDetails(TScriptInterface<IModioModInfoUIDetails>& details) override PURE_VIRTUAL(HandleDisplayModDetails,);
    
};

