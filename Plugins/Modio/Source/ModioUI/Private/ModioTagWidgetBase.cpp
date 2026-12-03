#include "ModioTagWidgetBase.h"

UModioTagWidgetBase::UModioTagWidgetBase() {
    this->TagText = NULL;
    this->TagBackground = NULL;
}

void UModioTagWidgetBase::SetTagValue(const FString& Category, const FString& NewValue) {
}

void UModioTagWidgetBase::SetTagTextFormat(FText NewFormat) {
}

FModioRichTextStyle UModioTagWidgetBase::GetTagTextStyle() {
    return FModioRichTextStyle{};
}


