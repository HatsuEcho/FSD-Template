#include "ModioWidgetBorderStyle.h"

FModioWidgetBorderStyle::FModioWidgetBorderStyle() {
    this->InnerColor = FLinearColor::Transparent;
    this->bMaskWithMaterial = false;
    this->bRelativeRadius = false;
    this->CornerRadius = 0.00f;
    this->bEnableBorder = false;
    this->BorderThickness = 0.00f;
    this->BorderOpacity = 0.00f;
    this->bUseWidgetTexture = false;
}

