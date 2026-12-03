#include "ModioRichTextButton.h"

UModioRichTextButton::UModioRichTextButton() {
    this->ButtonContent = NULL;
    this->InputHintImage = NULL;
    this->DefaultStyleName = TEXT("Default");
    this->Justification = ETextJustify::Left;
}

TArray<FString> UModioRichTextButton::GetStyleNames() const {
    return TArray<FString>();
}

FModioRichTextStyle UModioRichTextButton::GetRichTextStyle() const {
    return FModioRichTextStyle{};
}

ESlateVisibility UModioRichTextButton::GetInputHintVisibility(EModioUIInputMode InputMode) {
    return ESlateVisibility::Visible;
}


