#include "BeamCollision.h"

FBeamCollision::FBeamCollision() : FinalTraceStart(FVector::ZeroVector), FinalTraceEnd(FVector::ZeroVector) {
    this->bBeamBlocked = false;
    this->BeamHitDistance = 0.00f;
}

