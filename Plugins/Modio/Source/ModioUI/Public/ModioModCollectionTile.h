#pragma once
#include "CoreMinimal.h"
#include "EModioRating.h"
#include "ModioErrorCode.h"
#include "ModioModID.h"
#include "ModioUIModEnableWidget.h"
#include "ModioUIModManagementEventReceiver.h"
#include "ModioModTileBase.h"
#include "ModioUIColorRef.h"
#include "ModioModCollectionTile.generated.h"

class UButton;
class UModioCollectionTileStatus;
class UModioEnableModSwitch;
class UModioPopupMenu;
class UModioRichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModCollectionTile : public UModioModTileBase, public IModioUIModEnableWidget, public IModioUIModManagementEventReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* SizeOnDiskLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioCollectionTileStatus* StatusWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* StatusLine;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UButton* TileButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioEnableModSwitch* EnableModSwitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SubscribedStatusText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText InstalledStatusText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText EnabledStatusText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText DisabledStatusText;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioPopupMenu* MoreOptionsMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIColorRef InnerTileEnabledColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIColorRef InnerTileDisabledColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIColorRef InnerTileErrorColor;
    
    UModioModCollectionTile();

protected:
    UFUNCTION(BlueprintCallable)
    void SubmitPositiveRating();
    
    UFUNCTION(BlueprintCallable)
    void SubmitNegativeRating();
    
    UFUNCTION(BlueprintCallable)
    void SubmitModReport();
    
    UFUNCTION(BlueprintCallable)
    void ShowModDetails();
    
    UFUNCTION(BlueprintCallable)
    void OnRatingSubmissionComplete(FModioErrorCode ec, EModioRating Rating);
    
    UFUNCTION(BlueprintCallable)
    void OnModEnableButtonPressed();
    
    UFUNCTION(BlueprintCallable)
    void OnEnabledStateChanged(FModioModID ModId, bool bNewSubscriptionState);
    
    UFUNCTION(BlueprintCallable)
    void NativeMoreOptionsClicked();
    
    UFUNCTION(BlueprintCallable)
    void NativeCollectionTileClicked();
    
    UFUNCTION(BlueprintCallable)
    void ForceUninstall();
    

    // Fix for true pure virtual functions not being implemented
};

