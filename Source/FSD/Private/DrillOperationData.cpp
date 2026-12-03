#include "DrillOperationData.h"

FDrillOperationData::FDrillOperationData() : HitPos(FVector::ZeroVector), Dir(FVector::ZeroVector), CarveSize(FVector::ZeroVector) {
    this->OperationNumber = 0;
    this->CarveNoise = 0.00f;
}

