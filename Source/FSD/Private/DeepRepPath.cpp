#include "DeepRepPath.h"

FDeepRepPath::FDeepRepPath() : PathBase(FVector::ZeroVector), PathOffsets{FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector, FVector::ZeroVector} {
    this->PathLength = 0;
    this->State = EDeepMovementState::Stationary;
    this->StateBits = 0;
}

