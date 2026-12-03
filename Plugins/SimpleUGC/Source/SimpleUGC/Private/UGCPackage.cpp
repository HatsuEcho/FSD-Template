#include "UGCPackage.h"

UUGCPackage::UUGCPackage() {
    this->IsMounted = false;
    this->MountingToBeApplied = false;
    this->DeprecatedLocation = false;
    this->Status = EUGCApprovalStatus::Sandbox;
    this->DownloadVersion = EUGCDownloadVersion::Optional;
    this->ShowStatusForAudioCosmetic = false;
    this->DependencyRemoved = false;
    this->PackagedForLatestVersion = false;
    this->OverridePackedForLatestVersion = false;
}

void UUGCPackage::ShowModDetails() {
}

FString UUGCPackage::GetIdAsString() {
    return TEXT("");
}

int64 UUGCPackage::GetIdAsInt() {
    return 0;
}


