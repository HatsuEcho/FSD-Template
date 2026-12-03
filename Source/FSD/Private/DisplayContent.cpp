#include "DisplayContent.h"

FDisplayContent::FDisplayContent() : PivotOffset(FVector::ZeroVector), RotationOffset(FRotator::ZeroRotator), Scale(FVector::OneVector) {
    this->LoadedSkeletalMesh = NULL;
    this->AnimClassInstance = NULL;
}

