#include "ModioModTileBase.h"

UModioModTileBase::UModioModTileBase() {
    this->bCurrentExpandedState = false;
    this->Thumbnail = NULL;
    this->SubscriptionIndicator = NULL;
    this->ModName = NULL;
    this->FocusTransition = NULL;
    this->TileBorder = NULL;
    this->TileFrame = NULL;
    this->SubscribeButton = NULL;
    this->UISubsystem = NULL;
}

void UModioModTileBase::SetExpandedState(bool bExpanded) {
}


void UModioModTileBase::OnModSubscriptionStatusChanged(FModioModID ID, bool Subscribed) {
}

void UModioModTileBase::NativeSubscribeClicked() {
}

void UModioModTileBase::HandleModLogoOperationStateChanged(EModioUIAsyncOperationWidgetState NewState) {
}

void UModioModTileBase::EnableSubscribeButton() {
}


