#include "ChallengeInfo.h"

FChallengeInfo::FChallengeInfo() : Color(0.0f, 0.0f, 0.0f, 0.0f) {
    this->Icon = NULL;
    this->IconOutlined = NULL;
    this->CurrentWins = 0;
    this->NumberOfWins = 0;
    this->XPCompleteGain = 0;
    this->TokenGain = 0;
    this->bIsSpecial = false;
}

