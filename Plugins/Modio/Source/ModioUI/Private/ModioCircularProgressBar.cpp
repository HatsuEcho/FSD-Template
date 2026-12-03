#include "ModioCircularProgressBar.h"

UModioCircularProgressBar::UModioCircularProgressBar() {
    this->BackgroundThickness = 1;
    this->ForegroundThickness = 1;
    this->Radius = 10.00f;
    this->StartAngleInDegrees = 0;
    this->Progress = 0.00f;
}

float UModioCircularProgressBar::GetProgress_Implementation() const {
    return 0.0f;
}


