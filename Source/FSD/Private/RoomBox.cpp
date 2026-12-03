#include "RoomBox.h"

FRoomBox::FRoomBox() : Position(FVector::ZeroVector), Extends(FVector::ZeroVector) {
    this->NoiseRange = 0.00f;
    this->Noise = NULL;
}

