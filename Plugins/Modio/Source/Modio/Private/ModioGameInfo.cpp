#include "ModioGameInfo.h"

FModioGameInfo::FModioGameInfo() {
    this->DateAdded = FDateTime(0);
    this->DateUpdated = FDateTime(0);
    this->DateLive = FDateTime(0);
    this->GameMonetizationOptions = EGameMonetizationFlags::None;
}

