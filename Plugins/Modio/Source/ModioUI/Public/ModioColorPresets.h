#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModioUIColor.h"
#include "ModioColorPresets.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioColorPresets : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FModioUIColor> ColorPresets;
    
    UModioColorPresets();

};

