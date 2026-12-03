#include "BoomerangSyncer.h"

FBoomerangSyncer::FBoomerangSyncer() : PrevPos(FVector::ZeroVector), NextPos(FVector::ZeroVector), Velocity(FVector::ZeroVector) {
    this->IsGoingBack = false;
    this->TotalTime = 0.00f;
}

