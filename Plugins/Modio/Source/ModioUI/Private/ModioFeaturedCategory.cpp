#include "ModioFeaturedCategory.h"

UModioFeaturedCategory::UModioFeaturedCategory() {
    this->NavLeftHoverAnim = NULL;
    this->NavRightHoverAnim = NULL;
    this->Title = NULL;
    this->ItemList = NULL;
    this->TileLoader = NULL;
    this->ModioErrorWithRetryWidget = NULL;
    this->SeeAllButton = NULL;
    this->NavLeftButton = NULL;
    this->NavRightButton = NULL;
    this->CategoryViewContent = NULL;
    this->ArrowButtonScrollAmount = 3;
}

void UModioFeaturedCategory::SetSelectionIndexDelegate(FOnGetSelectionIndex Delegate) {
}

void UModioFeaturedCategory::PlayNavRightUnhoverAnim() {
}

void UModioFeaturedCategory::PlayNavRightHoverAnim() {
}

void UModioFeaturedCategory::PlayNavLeftUnhoverAnim() {
}

void UModioFeaturedCategory::PlayNavLeftHoverAnim() {
}

void UModioFeaturedCategory::HandleSeeAllClicked() {
}

void UModioFeaturedCategory::HandleNavRightClicked() {
}

void UModioFeaturedCategory::HandleNavLeftClicked() {
}

void UModioFeaturedCategory::HandleItemListEntrySubscribeClicked(UModioModInfoUI* ModInfo) {
}

void UModioFeaturedCategory::HandleItemListEntryReportClicked(UModioModInfoUI* ModInfo) {
}

void UModioFeaturedCategory::HandleItemListEntryDetailsClicked(UModioModInfoUI* ModInfo) {
}

UModioTileView* UModioFeaturedCategory::GetItemList() const {
    return NULL;
}


