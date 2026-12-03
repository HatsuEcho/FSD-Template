#pragma once
#include "CoreMinimal.h"
#include "StatusEffectItem.h"
#include "Templates/SubclassOf.h"
#include "MakeAttackableStatusEffectItem.generated.h"

class UAttackerPositioningComponent;

UCLASS(Blueprintable, EditInlineNew)
class FSD_API UMakeAttackableStatusEffectItem : public UStatusEffectItem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AttackScoreModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UAttackerPositioningComponent> ComponentClass;
    
public:
    UMakeAttackableStatusEffectItem();

};

