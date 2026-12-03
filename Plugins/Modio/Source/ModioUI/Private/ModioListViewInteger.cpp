#include "ModioListViewInteger.h"

UModioListViewInteger::UModioListViewInteger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Orientation = Orient_Horizontal;
    this->ScrollbarVisibility = ESlateVisibility::Visible;
    this->EntrySpacing = 0.00f;
    this->bOverrideItemSize = false;
}


