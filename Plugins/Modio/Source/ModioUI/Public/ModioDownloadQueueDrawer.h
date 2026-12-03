#pragma once
#include "CoreMinimal.h"
#include "ModioModID.h"
#include "ModioUIUserChangedReceiver.h"
#include "ModioUIDownloadQueueWidget.h"
#include "ModioUserWidgetBase.h"
#include "ModioDownloadQueueDrawer.generated.h"

class UModioDownloadListWidgetBase;
class UModioDownloadQueueOpProgress;
class UModioRichTextBlock;
class UModioRichTextButton;
class UModioUserProfileButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDownloadQueueDrawer : public UModioUserWidgetBase, public IModioUIUserChangedReceiver, public IModioUIDownloadQueueWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioUserProfileButton* ProfileIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* UserLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ActivityText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* StatusText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* LogOutButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioDownloadQueueOpProgress* CurrentOpProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioDownloadListWidgetBase* OperationQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioDownloadListWidgetBase* CompletedQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText DownloadingActionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ExtractingActionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText InitializingActionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText NoDownloadText;
    
public:
    UModioDownloadQueueDrawer();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSubsricptionChanged(FModioModID ID, bool Subscribed);
    
    UFUNCTION(BlueprintCallable)
    void OnLogoutClicked();
    
    UFUNCTION(BlueprintCallable)
    void HandleOperationCompleted();
    

    // Fix for true pure virtual functions not being implemented
};

