#include "CSGRaycastHitInfo.h"

FCSGRaycastHitInfo::FCSGRaycastHitInfo() : Position(FVector::ZeroVector), Normal(FVector::ZeroVector) {
    this->Material = 0;
}

