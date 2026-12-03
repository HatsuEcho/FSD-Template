#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "AbilityExitStrategy.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class FSD_API UAbilityExitStrategy : public UObject {
    GENERATED_BODY()
public:
    UAbilityExitStrategy();

};

