#pragma once
#include "CoreMinimal.h"
#include "IAudioEndpoint.h"
#include "PS5MockExternalEndpointSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class PS5_MOCK_API UPS5MockExternalEndpointSettings : public UAudioEndpointSettingsBase {
    GENERATED_BODY()
public:
    UPS5MockExternalEndpointSettings();

};

