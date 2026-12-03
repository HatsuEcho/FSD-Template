#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DebrisDataActor.generated.h"

UCLASS(Abstract, Blueprintable)
class FSD_API ADebrisDataActor : public AActor {
    GENERATED_BODY()
public:
    ADebrisDataActor(const FObjectInitializer& ObjectInitializer);

};

