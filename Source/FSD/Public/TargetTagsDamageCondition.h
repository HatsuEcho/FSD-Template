#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "DamageCondition.h"
#include "TargetTagsDamageCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class FSD_API UTargetTagsDamageCondition : public UDamageCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagQuery tagQuery;
    
public:
    UTargetTagsDamageCondition();

};

