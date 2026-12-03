#include "ModioImage.h"

UModioImage::UModioImage() {
    this->CachedMaterial = NULL;
}

void UModioImage::LoadImageFromFileWithMaterialAsync(FModioImageWrapper ImageLoader, UMaterialInterface* Material, FName ImageParameterName) {
}

void UModioImage::LoadImageFromFileAsync(FModioImageWrapper ImageLoader) {
}

void UModioImage::ImageLoadHandler(UTexture2DDynamic* Texture, UMaterialInterface* Material, FName ImageParameterName) {
}

void UModioImage::DisplayImageWithMaterial(UTexture2DDynamic* Texture, UMaterialInterface* Material, FName ImageParameterName) {
}


