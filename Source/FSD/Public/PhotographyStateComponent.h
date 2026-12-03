#pragma once
#include "CoreMinimal.h"
#include "CharacterStateComponent.h"
#include "PhotographyStateComponent.generated.h"

UCLASS(Blueprintable, MinimalAPI, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPhotographyStateComponent : public UCharacterStateComponent {
    GENERATED_BODY()
public:
    FSD_API UPhotographyStateComponent(const FObjectInitializer& ObjectInitializer);

};

