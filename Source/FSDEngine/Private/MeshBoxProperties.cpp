#include "MeshBoxProperties.h"

FMeshBoxProperties::FMeshBoxProperties() : HalfSize(FVector::ZeroVector) {
    this->BevelSegments = 0;
    this->BevelSize = 0.00f;
}

