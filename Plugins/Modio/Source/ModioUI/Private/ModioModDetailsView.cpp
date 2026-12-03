#include "ModioModDetailsView.h"

UModioModDetailsView::UModioModDetailsView() {
    this->DetailsLoader = NULL;
    this->DetailsViewContent = NULL;
    this->SubscribeButton = NULL;
    this->RateUpButton = NULL;
    this->RateDownButton = NULL;
    this->ReportButton = NULL;
    this->ModPropertiesInspector = NULL;
    this->ProgressWidget = NULL;
    this->ModTitleTextBlock = NULL;
    this->ModSummaryTextBlock = NULL;
    this->ModFullDescriptionTextBlock = NULL;
    this->ModioErrorWithRetryWidget = NULL;
    this->ModTags = NULL;
    this->ModChangelog = NULL;
    this->ImageGallery = NULL;
    this->SubscriptionBadge = NULL;
    this->ScrollBox = NULL;
    this->ControllerScrollingMultiplier = 100;
    this->ScrollingSpeed = 10.00f;
}

void UModioModDetailsView::SetInitialFocus() {
}

void UModioModDetailsView::ReportClicked() {
}

void UModioModDetailsView::RateUpClicked() {
}

void UModioModDetailsView::RateDownClicked() {
}

void UModioModDetailsView::OnRatingSubmissionComplete(FModioErrorCode ec, EModioRating SubmittedRating) {
}

void UModioModDetailsView::OnModUnsubscribeFailed(FModioModID ID) {
}

void UModioModDetailsView::OnModSubscriptionStatusChanged(FModioModID ID, bool Subscribed) {
}

void UModioModDetailsView::OnModSubscribeFailed(FModioModID ID) {
}

void UModioModDetailsView::OnDownloadQueueClosed() {
}

void UModioModDetailsView::OnDialogClosed() {
}

void UModioModDetailsView::NativeSubscribeClicked() {
}

void UModioModDetailsView::EnableSubscribeButton() {
}


