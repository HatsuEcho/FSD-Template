#include "CrossPlatformBlueprintLibrary.h"

UCrossPlatformBlueprintLibrary::UCrossPlatformBlueprintLibrary() {
}

bool UCrossPlatformBlueprintLibrary::IsCrossplayOptionsRequired() {
    return false;
}

bool UCrossPlatformBlueprintLibrary::IsCrossplayOptionalPlatform() {
    return false;
}

bool UCrossPlatformBlueprintLibrary::IsCrossplayEnabled() {
    return false;
}

FText UCrossPlatformBlueprintLibrary::GetPlatformTitleForState(ECrossplayState InState) {
    return FText::GetEmpty();
}

FText UCrossPlatformBlueprintLibrary::GetPlatformDescriptionForState(ECrossplayState InState) {
    return FText::GetEmpty();
}

FText UCrossPlatformBlueprintLibrary::GetPlatformCrossplayDescriptionTitle() {
    return FText::GetEmpty();
}

FText UCrossPlatformBlueprintLibrary::GetPlatformCrossplayDescription() {
    return FText::GetEmpty();
}

ECrossplayState UCrossPlatformBlueprintLibrary::GetCurrentCrossplayState() {
    return ECrossplayState::NotSet;
}

void UCrossPlatformBlueprintLibrary::EpicAccountServicesSelected() {
}

void UCrossPlatformBlueprintLibrary::DisableCrossplayOptionSelected() {
}

void UCrossPlatformBlueprintLibrary::CrossplayOptionSelected() {
}


