#include "ModioModDetailsImageGallery.h"

UModioModDetailsImageGallery::UModioModDetailsImageGallery() {
    this->ImageGallery = NULL;
    this->NavButtons = NULL;
    this->ActiveBackground = NULL;
    this->NavButtonGridPanel = NULL;
    this->bIsFocused = false;
}

void UModioModDetailsImageGallery::PrevImage() {
}

void UModioModDetailsImageGallery::OnGalleryImageLoad(UTexture2DDynamic* LoadedImage, FModioModID ModId, int32 Index) {
}

void UModioModDetailsImageGallery::NextImage() {
}

int32 UModioModDetailsImageGallery::GetImageCount() {
    return 0;
}

void UModioModDetailsImageGallery::ApplyImageToWidget(UWidget* Widget, int32 ImageIndex) {
}


