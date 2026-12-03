#include "ModioFeaturedView.h"

UModioFeaturedView::UModioFeaturedView() {
    this->ModioErrorWithRetryWidget = NULL;
    this->PrimaryFeaturedCategoryLoader = NULL;
    this->AdditionalCategories = NULL;
    this->FeaturedViewContent = NULL;
    this->PrimaryCategoryGridPanel = NULL;
    this->FeaturedModCarousel = NULL;
}

void UModioFeaturedView::SetFocusToPrimaryCategory() {
}

void UModioFeaturedView::SetFocusToAdditionalCategory() {
}

int32 UModioFeaturedView::GetSelectionIndex() {
    return 0;
}

void UModioFeaturedView::CategorySelectionChanged(int32 Index, UModioFeaturedCategory* RealCategory) {
}


