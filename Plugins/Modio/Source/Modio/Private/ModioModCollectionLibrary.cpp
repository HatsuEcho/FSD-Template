#include "ModioModCollectionLibrary.h"

UModioModCollectionLibrary::UModioModCollectionLibrary() {
}

FString UModioModCollectionLibrary::GetPath(const FModioModCollectionEntry& entry) {
    return TEXT("");
}

EModioModState UModioModCollectionLibrary::GetModState(const FModioModCollectionEntry& entry) {
    return EModioModState::InstallationPending;
}

FModioModInfo UModioModCollectionLibrary::GetModProfile(const FModioModCollectionEntry& entry) {
    return FModioModInfo{};
}

FModioModID UModioModCollectionLibrary::GetID(const FModioModCollectionEntry& entry) {
    return FModioModID{};
}


