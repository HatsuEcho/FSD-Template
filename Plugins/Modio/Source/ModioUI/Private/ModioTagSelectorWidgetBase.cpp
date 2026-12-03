#include "ModioTagSelectorWidgetBase.h"

UModioTagSelectorWidgetBase::UModioTagSelectorWidgetBase() {
    this->CachedTagInfo = NULL;
    this->TagCategoryLabel = NULL;
    this->TagCategoryCollapseButton = NULL;
    this->TagCategoryCollapseImage = NULL;
    this->TagCategoryInputHint = NULL;
    this->CategoryVerticalBox = NULL;
    this->TagWidgetTemplate = NULL;
}

void UModioTagSelectorWidgetBase::OnCheckboxChecked(UModioSelectableTag* SourceTag, bool bIsChecked) {
}

void UModioTagSelectorWidgetBase::OnCategoryCollapseToggled() {
}


