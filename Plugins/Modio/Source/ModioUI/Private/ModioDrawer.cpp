#include "ModioDrawer.h"

UModioDrawer::UModioDrawer() {
    this->HeaderBorder = NULL;
    this->ContentBorder = NULL;
    this->FooterBorder = NULL;
    this->HeaderFillOverride = 0.00f;
    this->ContentFillOverride = 1.00f;
    this->FooterFillOverride = 0.00f;
    this->HeaderHorizontalAlignment = HAlign_Fill;
    this->HeaderVerticalAlignment = VAlign_Fill;
    this->ContentHorizontalAlignment = HAlign_Fill;
    this->ContentVerticalAlignment = VAlign_Fill;
    this->FooterHorizontalAlignment = HAlign_Fill;
    this->FooterVerticalAlignment = VAlign_Fill;
    this->MinWidth = 0;
}


void UModioDrawer::GetSlotNames(TArray<FName>& SlotNames) const {
    SlotNames.Reset();
}

UWidget* UModioDrawer::GetContentForSlot(FName SlotName) const {
    return nullptr;
}

void UModioDrawer::SetContentForSlot(FName SlotName, UWidget* Content) {
}
