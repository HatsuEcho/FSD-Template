#include "ModioTileView.h"

UModioTileView::UModioTileView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AllowPartialItems = false;
    this->CenterPanelItems = false;
    this->bZoomSelectedEntryWidget = false;
    this->ScrollbarVisibility = ESlateVisibility::Visible;
}

void UModioTileView::SetCenterPanelItems(bool bCenterPanelItems) {
}

void UModioTileView::SetAllowPartialItems(bool bAllowPartialItems) {
}


