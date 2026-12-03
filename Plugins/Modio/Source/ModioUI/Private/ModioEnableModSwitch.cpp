#include "ModioEnableModSwitch.h"

UModioEnableModSwitch::UModioEnableModSwitch() {
    this->EnableModButton = NULL;
    this->SwitchButton = NULL;
    this->BackgroundImage = NULL;
    this->EnableModAnimation = NULL;
    this->ModErrorAnimation = NULL;
    this->InputBindingScaleBox = NULL;
    this->ButtonSizeBox = NULL;
    this->bIsModEnabled = false;
}

void UModioEnableModSwitch::TryToggleButton() {
}

void UModioEnableModSwitch::SetButtonState(bool bEnabled) {
}

void UModioEnableModSwitch::OnButtonUnhovered() {
}

void UModioEnableModSwitch::OnButtonHovered() {
}

void UModioEnableModSwitch::InitWithModState(bool bIsInactive, bool bEnabled) {
}


