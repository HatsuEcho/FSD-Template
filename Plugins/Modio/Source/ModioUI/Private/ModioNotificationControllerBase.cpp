#include "ModioNotificationControllerBase.h"

UModioNotificationControllerBase::UModioNotificationControllerBase() {
    this->MaxNotificationsOnScreen = 5;
    this->ErrorNotificationClass = NULL;
    this->NotificationList = NULL;
}

void UModioNotificationControllerBase::OnNotificationExpired(UWidget* Notification) {
}


