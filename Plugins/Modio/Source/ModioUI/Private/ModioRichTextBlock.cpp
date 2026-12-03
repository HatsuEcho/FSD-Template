#include "ModioRichTextBlock.h"

UModioRichTextBlock::UModioRichTextBlock() : URichTextBlock(FObjectInitializer::Get()) {
    this->DecoratorClasses.AddDefaulted(1);
    this->DefaultStyleName = TEXT("Default");
}

TArray<FString> UModioRichTextBlock::GetStyleNames() const {
    return TArray<FString>();
}


