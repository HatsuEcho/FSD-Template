#include "AttachMesh.h"

FAttachMesh::FAttachMesh() : Scale(FVector::OneVector) {
    this->ApplyPhysics = false;
    this->AnimBlueprint = NULL;
}

