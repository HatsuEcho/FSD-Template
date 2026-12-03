#include "ModioUI4Subsystem.h"

UModioUI4Subsystem::UModioUI4Subsystem() {
    this->LoadedDefaultStyleSet = NULL;
    this->CurrentFocusTarget = NULL;
}

void UModioUI4Subsystem::SetCurrentFocusTarget(UWidget* CurrentTarget) {
}

void UModioUI4Subsystem::HandleOnGlobalMouseClick() {
}

void UModioUI4Subsystem::HandleInputModeChanged(EModioUIInputMode NewDevice) {
}

FText UModioUI4Subsystem::GetLocalizedTag(const FString& InTag) {
    return FText::GetEmpty();
}

UTexture2D* UModioUI4Subsystem::GetInputGlyphTextureForInputType(FKey VirtualInput, EModioUIInputMode InputType) {
    return NULL;
}

UMaterialInterface* UModioUI4Subsystem::GetInputGlyphMaterialForInputType(FKey VirtualInput, EModioUIInputMode InputType) {
    return NULL;
}

UModioUIStyleSet* UModioUI4Subsystem::GetDefaultStyleSet() {
    return NULL;
}

UWidget* UModioUI4Subsystem::GetCurrentFocusTarget() {
    return NULL;
}

TArray<FName> UModioUI4Subsystem::GetAllNamedStyleNames() {
    return TArray<FName>();
}


