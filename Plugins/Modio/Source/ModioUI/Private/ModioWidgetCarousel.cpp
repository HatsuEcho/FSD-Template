#include "ModioWidgetCarousel.h"

UModioWidgetCarousel::UModioWidgetCarousel() {
    this->EntryWidgetClass = NULL;
    this->LeftCarouselWidget = NULL;
    this->CenterCarouselWidget = NULL;
    this->RightCarouselWidget = NULL;
    this->IncomingWidget = NULL;
    this->RelativeWidgetSpacing = 1.25f;
    this->EntryWidgetClipping = EWidgetClipping::Inherit;
    this->EntryWidgetSizeOverride = EModioWidgetCarouselSizeOverrideType::NoOverride;
    this->bOverrideAbsoluteWidth = false;
    this->EntryWidgetWidthOverride = 0.00f;
    this->bOverrideAbsoluteHeight = false;
    this->EntryWidgetHeightOverride = 0.00f;
    this->bOverrideRelativeLayoutWidth = false;
    this->EntryWidgetRelativeWidthOverride = 1.00f;
    this->bOverrideRelativeLayoutHeight = false;
    this->EntryWidgetRelativeHeightOverride = 1.00f;
}

void UModioWidgetCarousel::SetItems(TArray<UObject*> Items) {
}

void UModioWidgetCarousel::SetFocusToCurrentElement() {
}

void UModioWidgetCarousel::ScrollRight() {
}

void UModioWidgetCarousel::ScrollLeft() {
}


