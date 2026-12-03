#include "SVGConversionParams.h"

FSVGConversionParams::FSVGConversionParams() {
    this->OutputDimensions = FVector2D::ZeroVector;
    this->Scale = FVector2D::ZeroVector;
    this->Translation = FVector2D::ZeroVector;
    this->SVGPathIndex = 0;
    this->bAutoFrame = false;
    this->ExtraMargin = 0;
    this->FieldRangeInPixels = 0;
}

