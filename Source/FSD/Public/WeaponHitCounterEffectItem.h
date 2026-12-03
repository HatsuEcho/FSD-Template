#pragma once
#include "CoreMinimal.h"
#include "WeaponHitCounterEffectItem.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSD_API FWeaponHitCounterEffectItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AActor> Target;
    
    FWeaponHitCounterEffectItem();
};

