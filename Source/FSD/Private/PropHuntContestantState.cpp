#include "PropHuntContestantState.h"

FPropHuntContestantState::FPropHuntContestantState() : DisguiseSize(FVector2D::ZeroVector) {
    this->Role = EPropHuntRole::PendingRole;
    this->Lives = 0;
}

