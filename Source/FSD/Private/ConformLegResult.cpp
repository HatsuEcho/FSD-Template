#include "ConformLegResult.h"

FConformLegResult::FConformLegResult() : FootLocation(FVector::ZeroVector), AnimatedLocation(FVector::ZeroVector), AppliedOffset(FVector::ZeroVector), ContactNormal(FVector::ZeroVector), FootDeltaRotation(FRotator::ZeroRotator) {
    this->alpha = 0.00f;
    this->bHasContact = false;
    this->bUsedInwardSweep = false;
}

