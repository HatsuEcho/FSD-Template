#include "ModioDownloadQueueDrawer.h"

UModioDownloadQueueDrawer::UModioDownloadQueueDrawer() {
    this->ProfileIcon = NULL;
    this->UserLabel = NULL;
    this->ActivityText = NULL;
    this->StatusText = NULL;
    this->LogOutButton = NULL;
    this->CurrentOpProgress = NULL;
    this->OperationQueue = NULL;
    this->CompletedQueue = NULL;
    this->DownloadingActionText = FText::FromString(TEXT("Downloading..."));
    this->ExtractingActionText = FText::FromString(TEXT("Extracting..."));
    this->InitializingActionText = FText::FromString(TEXT("Initializing..."));
    this->NoDownloadText = FText::FromString(TEXT("There is no mod being downloaded"));
}

void UModioDownloadQueueDrawer::OnSubsricptionChanged(FModioModID ID, bool Subscribed) {
}

void UModioDownloadQueueDrawer::OnLogoutClicked() {
}

void UModioDownloadQueueDrawer::HandleOperationCompleted() {
}


