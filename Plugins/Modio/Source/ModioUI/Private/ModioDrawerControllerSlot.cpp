#include "ModioDrawerControllerSlot.h"

UModioDrawerControllerSlot::UModioDrawerControllerSlot() {
    this->Edge = EModioDrawerControllerSlotEdge::Top;
    this->DrawerHorizontalAlignment = HAlign_Fill;
    this->DrawerVerticalAlignment = VAlign_Fill;
    this->bExpanded = false;
    this->AnimationTime = 0.10f;
    this->CurrentAnimationProgress = 1.00f;
}


