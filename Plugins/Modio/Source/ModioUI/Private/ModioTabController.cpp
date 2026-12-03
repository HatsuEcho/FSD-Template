#include "ModioTabController.h"

UModioTabController::UModioTabController() {
    this->NavigatePreviousHint = NULL;
    this->TabButtons = NULL;
    this->NavigateNextHint = NULL;
}

void UModioTabController::SetTabItems(TArray<UObject*> NewItems) {
}

void UModioTabController::SetCurrentTab(int64 TabIndex) {
}

void UModioTabController::PrevTab() {
}

void UModioTabController::NextTab() {
}

ESlateVisibility UModioTabController::GetInputHintVisibility(EModioUIInputMode InputMode) {
    return ESlateVisibility::Visible;
}


