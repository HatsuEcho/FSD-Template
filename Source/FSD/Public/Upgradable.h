#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Upgradable.generated.h"

class UItemUpgrade;

UINTERFACE(Blueprintable)
class FSD_API UUpgradable : public UInterface {
    GENERATED_BODY()
};

class FSD_API IUpgradable : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Upgraded(const TArray<UItemUpgrade*>& Upgrades);
    
};

