#include "ModioUISettings.h"
#include "ModioDefaultInputGlyphProvider.h"
#include "ModioUIDefaultAuthProvider.h"

UModioUISettings::UModioUISettings() {
    this->ModioToProjectInputMappings.AddDefaulted(18);
    this->AuthenticationDataProvider = UModioUIDefaultAuthProvider::StaticClass();
    this->InputHintGlyphProvider = UModioDefaultInputGlyphProvider::StaticClass();
    this->InputDevicesForTesting = EModioUIInputMode::Unknown;
    this->bOverridePlatformMaterials = false;
    this->bEnableCollectionModDisableUI = false;
    this->bEnableCenteredUI = false;
    this->MaxMenuWidth = 1920.00f;
    this->bDisableInputGlyphsCompletely = true;
    this->bUnsubscribeShortcutInDownloadQueue = true;
}


