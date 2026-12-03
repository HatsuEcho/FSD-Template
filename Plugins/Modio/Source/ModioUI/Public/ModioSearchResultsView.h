#pragma once
#include "CoreMinimal.h"
#include "ModioUIAsyncOperationWidget.h"
#include "ModioUIAsyncRetryWidget.h"
#include "ModioUIModInfoReceiver.h"
#include "ModioMenuView.h"
#include "ModioUIStyleRef.h"
#include "ModioSearchResultsView.generated.h"

class UModioButton;
class UModioErrorRetryWidget;
class UModioGridPanel;
class UModioModInfoUI;
class UModioPopupComboBox;
class UModioRichTextBlock;
class UModioTagList;
class UModioTileView;
class UUserWidget;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioSearchResultsView : public UModioMenuView, public IModioUIModInfoReceiver, public IModioUIAsyncOperationWidget, public IModioUIAsyncRetryWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModioModInfoUI*> SearchResults;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTileView* ResultsTileView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* FirstTile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* ResultLoader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioGridPanel* NoResultsDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTagList* SearchTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* RefineSearchButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* NoResultsRefineSearchButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioPopupComboBox* SortBy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioErrorRetryWidget* ModioErrorWithRetryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* SearchResultsCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TitleTextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText PageTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ModQueryFormatText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DefaultTagText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SearchInputTagFormatText;
    
public:
    UModioSearchResultsView();

protected:
    UFUNCTION(BlueprintCallable)
    void SortByTrending();
    
    UFUNCTION(BlueprintCallable)
    void SortByRecentlyAdded();
    
    UFUNCTION(BlueprintCallable)
    void SortByMostSubscribers();
    
    UFUNCTION(BlueprintCallable)
    void SortByMostPopular();
    
    UFUNCTION(BlueprintCallable)
    void SortByLastUpdated();
    
    UFUNCTION(BlueprintCallable)
    void SortByHighestRated();
    
    UFUNCTION(BlueprintCallable)
    void OnRetryPressed();
    
    UFUNCTION(BlueprintCallable)
    void OnRefineSearchButtonClicked();
    
    UFUNCTION(BlueprintCallable)
    void OnDrawerClosed();
    

    // Fix for true pure virtual functions not being implemented
};

