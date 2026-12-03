#include "ConformLegSetup.h"

FConformLegSetup::FConformLegSetup() : OutwardHintLocal(FVector::ZeroVector), TipOffsetLocal(FVector::ZeroVector) {
    this->FootRadius = 0.00f;
    this->MaxReachDown = 0.00f;
    this->MaxLiftUp = 0.00f;
    this->SurfaceOffset = 0.00f;
    this->bAlignOnly = false;
}

