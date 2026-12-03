#include "ModioModInfoWrapper.h"

UModioModInfoWrapper::UModioModInfoWrapper() {
    this->Status = EUGCApprovalStatus::Fully;
}

bool UModioModInfoWrapper::IsModIdInvalid() {
    return false;
}

FString UModioModInfoWrapper::GetModIdAsString() {
    return TEXT("");
}

int64 UModioModInfoWrapper::GetModIdAsInt() {
    return 0;
}


