#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "DroneAbillityStatsComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class FSD_API UDroneAbillityStatsComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseOwnArmorDamageMultiplier;
    
public:
    UDroneAbillityStatsComponent(const FObjectInitializer& ObjectInitializer);

};

