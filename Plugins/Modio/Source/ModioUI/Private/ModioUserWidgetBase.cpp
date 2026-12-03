#include "ModioUserWidgetBase.h"

UModioUserWidgetBase::UModioUserWidgetBase() : UUserWidget(FObjectInitializer::Get()) {
    this->bRoutedSetDataSource = false;
    this->bRoutedLoadExternalData = false;
    this->bRoutedFinishLoadExternalData = false;
    this->DataSource = NULL;
}

void UModioUserWidgetBase::SetDataSource(UObject* NewDataSource) {
}




void UModioUserWidgetBase::LoadExternalData() {
}

void UModioUserWidgetBase::FinishLoadExternalData(FModioErrorCode ec) {
}


