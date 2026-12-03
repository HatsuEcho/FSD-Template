#include "ModioTagListWidgetBase.h"

UModioTagListWidgetBase::UModioTagListWidgetBase() {
    this->CategoryTextBlock = NULL;
    this->SelectorListScrollBox = NULL;
    this->TagSelectorListTemplate = NULL;
}

TArray<FString> UModioTagListWidgetBase::GetSelectedTags() {
    return TArray<FString>();
}

void UModioTagListWidgetBase::ClearSelectedTags() {
}


