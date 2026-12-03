#include "ModioModDetailsPropertyInspector.h"

UModioModDetailsPropertyInspector::UModioModDetailsPropertyInspector() {
    this->PropertyGrid = NULL;
    this->DefaultPropertyNameStyleName = TEXT("Default");
    this->DefaultPropertyValueStyleName = TEXT("Default");
    this->FillerStyleName = TEXT("Default");
}

FModioRichTextStyle UModioModDetailsPropertyInspector::GetTextStyle(FModioUIStyleRef TextStyle) {
    return FModioRichTextStyle{};
}

TArray<FString> UModioModDetailsPropertyInspector::GetPropertyValueStyleNames() const {
    return TArray<FString>();
}

TArray<FString> UModioModDetailsPropertyInspector::GetPropertyNameStyleNames() const {
    return TArray<FString>();
}

TArray<FString> UModioModDetailsPropertyInspector::GetFillerStyleNames() const {
    return TArray<FString>();
}


