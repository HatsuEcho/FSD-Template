#include "EndEffector.h"

FEndEffector::FEndEffector() : Position(FVector::ZeroVector), GroundCorrection(FVector::ZeroVector), Rotation(FQuat::Identity) {
    this->PositionAlpha = 0.00f;
    this->PositionDepth = 0;
    this->RotationAlpha = 0.00f;
    this->RotationDepth = 0;
    this->Pull = 0.00f;
}

