#include "ControlEnemyState.h"

FControlEnemyState::FControlEnemyState() : InitialCharacterVelocity(FVector::ZeroVector), InitialEnemyVelocity(FVector::ZeroVector) {
    this->ControlledEnemy = NULL;
    this->InitialTargetBlendTotalTime = 0.00f;
}

