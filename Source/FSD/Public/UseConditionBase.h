#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "UseConditionBase.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class FSD_API UUseConditionBase : public UObject {
    GENERATED_BODY()
public:
    UUseConditionBase();

};

