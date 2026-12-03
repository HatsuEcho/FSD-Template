#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModioNavigationConfigFactoryBase.generated.h"

UCLASS(Abstract, Blueprintable)
class MODIOUI_API UModioNavigationConfigFactoryBase : public UDataAsset {
    GENERATED_BODY()
public:
    UModioNavigationConfigFactoryBase();

};

