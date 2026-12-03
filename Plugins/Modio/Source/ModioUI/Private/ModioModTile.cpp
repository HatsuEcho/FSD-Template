#include "ModioModTile.h"

UModioModTile::UModioModTile() {
    this->MoreOptionsMenu = NULL;
    this->TileActiveFrame = NULL;
    this->TruncateDivider = 1.00f;
}

void UModioModTile::SubmitPositiveRating() {
}

void UModioModTile::SubmitNegativeRating() {
}

void UModioModTile::SubmitModReport() {
}

void UModioModTile::SetSizeOverride(FVector2D NewSize) {
}

FEventReply UModioModTile::OnThumbnailMouseDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent) {
    return FEventReply{};
}

void UModioModTile::NativeReportClicked() {
}

void UModioModTile::NativeMoreOptionsClicked() {
}


