#include "ModioPopupMenu.h"

UModioPopupMenu::UModioPopupMenu() {
    this->ButtonLabelJustification = ETextJustify::Center;
    this->CurrentContent = NULL;
    this->MenuButton = NULL;
    this->MenuContentWidgetClass = NULL;
    this->bPaintOverCurrentUI = false;
}

void UModioPopupMenu::SetMenuEntries(FModioUIMenuCommandList Entries) {
}

void UModioPopupMenu::HandleButtonClicked() {
}

UUserWidget* UModioPopupMenu::GeneratePopupMenuContent() {
    return NULL;
}


