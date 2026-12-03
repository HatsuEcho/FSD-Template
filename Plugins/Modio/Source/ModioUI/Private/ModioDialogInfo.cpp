#include "ModioDialogInfo.h"

UModioDialogInfo::UModioDialogInfo() {
    this->SubHeaderWidget = NULL;
    this->SubHeaderWidgetHAlign = HAlign_Fill;
    this->SubHeaderWidgetVAlign = VAlign_Fill;
    this->InputWidget = NULL;
    this->InputWidgetHAlign = HAlign_Fill;
    this->InputWidgetVAlign = VAlign_Fill;
    this->InputWidgetScalingType = EStretchDirection::Both;
    this->InputWidgetHeightOverride = 0.00f;
    this->ButtonAreaWidget = NULL;
    this->ButtonAreaWidgetHAlign = HAlign_Fill;
    this->ButtonAreaWidgetVAlign = VAlign_Fill;
}


