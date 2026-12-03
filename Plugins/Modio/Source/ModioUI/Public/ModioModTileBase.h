#pragma once
#include "CoreMinimal.h"
#include "ModioModID.h"
#include "EModioUIAsyncOperationWidgetState.h"
#include "ModioUIAsyncOperationWidget.h"
#include "ModioUIAuthenticationChangedReceiver.h"
#include "ModioUIMediaDownloadCompletedReceiver.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUIMaterialRef.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "OnModTileSubscribeClickedDelegate.h"
#include "ModioModTileBase.generated.h"

class UModioImage;
class UModioRichTextBlock;
class UModioRichTextButton;
class UModioRoundedBorder;
class UModioUI4Subsystem;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class MODIOUI_API UModioModTileBase : public UModioUserWidgetBase, public IUserObjectListEntry, public IModioUIMediaDownloadCompletedReceiver, public IModioUIAuthenticationChangedReceiver, public IModioUIAsyncOperationWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bCurrentExpandedState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIMaterialRef LoadingMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIMaterialRef ErrorMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* Thumbnail;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioUserWidgetBase* SubscriptionIndicator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* FocusTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRoundedBorder* TileBorder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* TileFrame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* SubscribeButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef Style;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioUI4Subsystem* UISubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SubscribeLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText UnsubscribeLabel;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModTileSubscribeClicked OnSubscribeClicked;
    
    UModioModTileBase();

    UFUNCTION(BlueprintCallable)
    void SetExpandedState(bool bExpanded);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSetExpandedState(bool bExpanded);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnModSubscriptionStatusChanged(FModioModID ID, bool Subscribed);
    
    UFUNCTION(BlueprintCallable)
    void NativeSubscribeClicked();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleModLogoOperationStateChanged(EModioUIAsyncOperationWidgetState NewState);
    
    UFUNCTION(BlueprintCallable)
    void EnableSubscribeButton();
    

    // Fix for true pure virtual functions not being implemented
};

