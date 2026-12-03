#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "ActorTrackingSubsystem.generated.h"

UCLASS(Blueprintable)
class FSD_API UActorTrackingSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UActorTrackingSubsystem();

};

