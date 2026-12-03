#include "DamageDataBase.h"

FDamageDataBase::FDamageDataBase() : HitLocation(FVector::ZeroVector) {
    this->PhysMaterial = NULL;
    this->BoneIndex = 0;
    this->DamageImpulseOverride = NULL;
    this->IsRadial = false;
}

