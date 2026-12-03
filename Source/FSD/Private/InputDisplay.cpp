#include "InputDisplay.h"

FInputDisplay::FInputDisplay() : TextTint(0.0f, 0.0f, 0.0f, 0.0f) {
    this->Interaction = EInputInteraction::Press;
    this->Icon = NULL;
    this->IconTintable = false;
}

