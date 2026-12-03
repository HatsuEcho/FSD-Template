#include "ModioNotificationControllerSlot.h"

UModioNotificationControllerSlot::UModioNotificationControllerSlot() {
    this->Edge = EModioNotificationControllerSlotEdge::Top;
    this->NotificationHorizontalAlignment = HAlign_Fill;
    this->NotificationVerticalAlignment = VAlign_Fill;
    this->VisibleDuration = 5.00f;
    this->bExpanded = false;
    this->AnimationTime = 0.10f;
    this->CurrentAnimationProgress = 0.00f;
}


