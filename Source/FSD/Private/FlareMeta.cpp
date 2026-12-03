#include "FlareMeta.h"

FFlareMeta::FFlareMeta() : Pos(FVector::ZeroVector) {
    this->Inhibit = 0.00f;
    this->Radius = 0.00f;
    this->InvRadius = 0.00f;
    this->Moving = false;
}

