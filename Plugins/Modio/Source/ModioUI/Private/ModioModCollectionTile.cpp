#include "ModioModCollectionTile.h"

UModioModCollectionTile::UModioModCollectionTile() {
    this->SizeOnDiskLabel = NULL;
    this->StatusWidget = NULL;
    this->StatusLine = NULL;
    this->TileButton = NULL;
    this->EnableModSwitch = NULL;
    this->MoreOptionsMenu = NULL;
}

void UModioModCollectionTile::SubmitPositiveRating() {
}

void UModioModCollectionTile::SubmitNegativeRating() {
}

void UModioModCollectionTile::SubmitModReport() {
}

void UModioModCollectionTile::ShowModDetails() {
}

void UModioModCollectionTile::OnRatingSubmissionComplete(FModioErrorCode ec, EModioRating Rating) {
}

void UModioModCollectionTile::OnModEnableButtonPressed() {
}

void UModioModCollectionTile::OnEnabledStateChanged(FModioModID ModId, bool bNewSubscriptionState) {
}

void UModioModCollectionTile::NativeMoreOptionsClicked() {
}

void UModioModCollectionTile::NativeCollectionTileClicked() {
}

void UModioModCollectionTile::ForceUninstall() {
}


