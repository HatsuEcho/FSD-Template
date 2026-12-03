#pragma once
#include "CoreMinimal.h"
#include "ModioUIModManagementEventReceiver.h"
#include "ModioUISubscriptionsChangedReceiver.h"
#include "ModioUIUserChangedReceiver.h"
#include "Types/SlateEnums.h"
#include "ModioMenuView.h"
#include "ModioCollectionView.generated.h"

class UModioEditableTextBox;
class UModioListView;
class UModioModCollectionEntryUI;
class UModioModCollectionTile;
class UModioPopupComboBox;
class UModioRichTextBlock;
class UModioRichTextButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioCollectionView : public UModioMenuView, public IModioUIUserChangedReceiver, public IModioUISubscriptionsChangedReceiver, public IModioUIModManagementEventReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* CollectionTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioEditableTextBox* SearchInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ShowUserSubscriptionsText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ShowSystemCollectionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* FetchButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioPopupComboBox* ModGroupSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioPopupComboBox* SortBy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioListView* CollectionList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* CollectionCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* InfoRichTextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModioModCollectionEntryUI*> CachedCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModioModCollectionEntryUI*> FilteredCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioModCollectionTile* CurrentTile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText DefaultButtonLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SearchingButtonLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText NoSubscribedModsText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText NoModsFoundText;
    
public:
    UModioCollectionView();

protected:
    UFUNCTION(BlueprintCallable)
    void SortZToA();
    
    UFUNCTION(BlueprintCallable)
    void SortSizeOnDisk();
    
    UFUNCTION(BlueprintCallable)
    void SortRecentlyUpdatedDelegate();
    
    UFUNCTION(BlueprintCallable)
    void SortAToZ();
    
    UFUNCTION(BlueprintCallable)
    void OnModGroupChanged(FText SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType);
    
    UFUNCTION(BlueprintCallable)
    void OnFetchUpdatesClicked();
    

    // Fix for true pure virtual functions not being implemented
};

