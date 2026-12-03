#include "PickaxeDigOperationData.h"

FPickaxeDigOperationData::FPickaxeDigOperationData() : HitPos(FVector::ZeroVector), Dir(FVector::ZeroVector) {
    this->OperationNumber = 0;
    this->DigSize = 0.00f;
    this->Miner = NULL;
}

