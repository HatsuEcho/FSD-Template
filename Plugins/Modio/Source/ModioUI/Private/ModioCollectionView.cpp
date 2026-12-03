#include "ModioCollectionView.h"

UModioCollectionView::UModioCollectionView() {
    this->CollectionTitle = NULL;
    this->SearchInput = NULL;
    this->FetchButton = NULL;
    this->ModGroupSelection = NULL;
    this->SortBy = NULL;
    this->CollectionList = NULL;
    this->CollectionCount = NULL;
    this->InfoRichTextBlock = NULL;
    this->CurrentTile = NULL;
    this->NoSubscribedModsText = FText::FromString(TEXT("Your collection is empty"));
    this->NoModsFoundText = FText::FromString(TEXT("No mods in your collection match your filter"));
}

void UModioCollectionView::SortZToA() {
}

void UModioCollectionView::SortSizeOnDisk() {
}

void UModioCollectionView::SortRecentlyUpdatedDelegate() {
}

void UModioCollectionView::SortAToZ() {
}

void UModioCollectionView::OnModGroupChanged(FText SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType) {
}

void UModioCollectionView::OnFetchUpdatesClicked() {
}


