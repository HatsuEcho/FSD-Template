#include "ModioDownloadQueueEntry.h"

UModioDownloadQueueEntry::UModioDownloadQueueEntry() {
    this->ModThumbnail = NULL;
    this->ModNameLabel = NULL;
    this->ModSizeLabel = NULL;
    this->UnsubscribeButton = NULL;
    this->ModStatusLabel = NULL;
    this->EntryBorder = NULL;
}

void UModioDownloadQueueEntry::OnUnsubClicked() {
}

FEventReply UModioDownloadQueueEntry::OnEntryPressed(FGeometry MyGeometry, const FPointerEvent& MouseEvent) {
    return FEventReply{};
}


