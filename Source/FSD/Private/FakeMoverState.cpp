#include "FakeMoverState.h"

FFakeMoverState::FFakeMoverState() : PrevPos(FVector::ZeroVector), NextPos(FVector::ZeroVector), PrevSurfaceNormal(FVector::ZeroVector), NextSurfaceNormal(FVector::ZeroVector), Velocity(FVector::ZeroVector) {
    this->TickRate = 0.00f;
    this->TickTime = 0.00f;
    this->AccumulatedTime = 0.00f;
    this->Target = NULL;
    this->NearSurface = false;
    this->SignedDistToSurface = 0.00f;
}

