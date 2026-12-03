#include "DropInfo.h"

FDropInfo::FDropInfo() : from(FVector::ZeroVector), to(FVector::ZeroVector) {
    this->HasLanded = false;
}

