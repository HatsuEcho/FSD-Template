#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "StatusEffectItem.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class FSD_API UStatusEffectItem : public UObject {
    GENERATED_BODY()
public:
    UStatusEffectItem();

};

