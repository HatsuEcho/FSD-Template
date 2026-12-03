#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GenerationCleanupComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class FSD_API UGenerationCleanupComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UGenerationCleanupComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnCarverCallback();
    
};

