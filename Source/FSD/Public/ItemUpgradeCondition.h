#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ItemUpgradeCondition.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class FSD_API UItemUpgradeCondition : public UObject {
    GENERATED_BODY()
public:
    UItemUpgradeCondition();

};

