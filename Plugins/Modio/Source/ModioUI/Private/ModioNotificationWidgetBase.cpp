#include "ModioNotificationWidgetBase.h"
#include "Templates/SubclassOf.h"

UModioNotificationWidgetBase::UModioNotificationWidgetBase() {
}

UWidget* UModioNotificationWidgetBase::CreateFromParams(TSubclassOf<UWidget> NotificationClass, const FModioNotificationParams& Params, UWidget* Outer) {
    return NULL;
}


