#include "ModioEditableText.h"

UModioEditableText::UModioEditableText() {
    this->DefaultStyleName = TEXT("Default");
}

TArray<FString> UModioEditableText::GetStyleNames() const {
    return TArray<FString>();
}


