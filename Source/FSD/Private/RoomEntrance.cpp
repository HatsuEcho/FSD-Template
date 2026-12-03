#include "RoomEntrance.h"

FRoomEntrance::FRoomEntrance() : Location(FVector::ZeroVector), Direction(FVector::ZeroVector) {
    this->IsBLocked = false;
    this->EntranceType = ECaveEntranceType::EntranceAndExit;
    this->Priority = ECaveEntrancePriority::Primary;
    this->PathObstacleID = 0;
}

