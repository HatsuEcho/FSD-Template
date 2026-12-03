#include "ModioUIAsyncLoader.h"

UModioUIAsyncLoader::UModioUIAsyncLoader() {
    this->CurrentState = EModioUIAsyncOperationWidgetState::InProgress;
}

void UModioUIAsyncLoader::Retry() {
}

void UModioUIAsyncLoader::OnRetryRequested() {
}

void UModioUIAsyncLoader::NativeHandleAsyncOperationStateChange(EModioUIAsyncOperationWidgetState NewState) {
}


void UModioUIAsyncLoader::GetSlotNames(TArray<FName>& SlotNames) const {
    SlotNames.Reset();
}

UWidget* UModioUIAsyncLoader::GetContentForSlot(FName SlotName) const {
    return nullptr;
}

void UModioUIAsyncLoader::SetContentForSlot(FName SlotName, UWidget* Content) {
}
