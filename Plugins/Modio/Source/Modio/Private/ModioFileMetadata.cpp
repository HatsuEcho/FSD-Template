#include "ModioFileMetadata.h"

FModioFileMetadata::FModioFileMetadata() {
    this->DateAdded = FDateTime(0);
    this->CurrentVirusScanStatus = EModioVirusScanStatus::NotScanned;
    this->CurrentVirusStatus = EModioVirusStatus::NoThreat;
    this->Filesize = 0;
}

