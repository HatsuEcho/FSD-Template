#include "ModioDownloadQueueOpProgress.h"

UModioDownloadQueueOpProgress::UModioDownloadQueueOpProgress() {
    this->UnsubscribeButton = NULL;
    this->ProgressBar = NULL;
    this->ModNameLabel = NULL;
    this->OperationSpeedText = NULL;
    this->OperationProgressText = NULL;
    this->ProgressFormatText = FText::FromString(TEXT("{Progress} of {Total}"));
}

FOnDownloadOpComplete UModioDownloadQueueOpProgress::OperationCompletedDelegate() {
    return FOnDownloadOpComplete();
}

void UModioDownloadQueueOpProgress::OnUnsubscribeClicked() {
}


