#include "ModioSearchResultsView.h"

UModioSearchResultsView::UModioSearchResultsView() {
    this->ResultsTileView = NULL;
    this->FirstTile = NULL;
    this->ResultLoader = NULL;
    this->NoResultsDialog = NULL;
    this->SearchTags = NULL;
    this->RefineSearchButton = NULL;
    this->NoResultsRefineSearchButton = NULL;
    this->SortBy = NULL;
    this->ModioErrorWithRetryWidget = NULL;
    this->SearchResultsCount = NULL;
}

void UModioSearchResultsView::SortByTrending() {
}

void UModioSearchResultsView::SortByRecentlyAdded() {
}

void UModioSearchResultsView::SortByMostSubscribers() {
}

void UModioSearchResultsView::SortByMostPopular() {
}

void UModioSearchResultsView::SortByLastUpdated() {
}

void UModioSearchResultsView::SortByHighestRated() {
}

void UModioSearchResultsView::OnRetryPressed() {
}

void UModioSearchResultsView::OnRefineSearchButtonClicked() {
}

void UModioSearchResultsView::OnDrawerClosed() {
}


