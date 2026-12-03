#include "CarveSplineSegment.h"

FCarveSplineSegment::FCarveSplineSegment() : SplineStart(FVector::ZeroVector), SplineStartTangent(FVector::ZeroVector), SplineEnd(FVector::ZeroVector), SplineEndTangent(FVector::ZeroVector) {
    this->Radius = 0.00f;
    this->Noise = 0.00f;
}

