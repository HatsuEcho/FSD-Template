#include "ModioModInfo.h"

FModioModInfo::FModioModInfo() {
    this->ProfileDateAdded = FDateTime(0);
    this->ProfileDateUpdated = FDateTime(0);
    this->ProfileDateLive = FDateTime(0);
    this->ProfileMaturityOption = EModioMaturityFlags::None;
    this->bVisible = false;
    this->Visibility = EModioObjectVisibilityFlags::Hidden;
    this->NumGalleryImages = 0;
    this->ModStatus = EModioModServerSideStatus::NotAccepted;
    this->Price = 0;
}

