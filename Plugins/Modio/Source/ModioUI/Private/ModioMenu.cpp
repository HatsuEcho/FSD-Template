#include "ModioMenu.h"

UModioMenu::UModioMenu() {
    this->ViewChangedAnim = NULL;
    this->DialogAnim = NULL;
    this->ViewController = NULL;
    this->MenuBar = NULL;
    this->Background = NULL;
    this->DrawerController = NULL;
    this->DialogController = NULL;
    this->HideCursorWidget = NULL;
    this->NotificationController = NULL;
    this->ModioMenuBarWidget = NULL;
    this->MenuSizeBox = NULL;
    this->LeftBlurBorder = NULL;
    this->RightBlurBorder = NULL;
    this->FeaturedView = NULL;
    this->CollectionView = NULL;
    this->SearchResultsView = NULL;
    this->ModDetailsView = NULL;
    this->DownloadProgressDrawer = NULL;
    this->RefineSearchDrawer = NULL;
}

void UModioMenu::SetShowCursor(bool bShow) {
}

void UModioMenu::SetPageIndex(int32 Index) {
}


void UModioMenu::OnSearchSettingsChanged(FModioFilterParams Settings) {
}

void UModioMenu::HandleViewChanged(int32 ViewIndex) {
}

void UModioMenu::HandleDialogClosed() {
}


