#include "ModioUserProfileButton.h"

UModioUserProfileButton::UModioUserProfileButton() {
    this->DownloadProgressIndicator = NULL;
    this->ProfileButton = NULL;
    this->ProfileImage = NULL;
    this->GCMaterial = NULL;
    this->UserBrushMaterial = NULL;
    this->NoUserBrushMaterial = NULL;
    this->ProfileTextureParameterName = TEXT("WidgetTexture");
}

void UModioUserProfileButton::OnButtonClicked() {
}


