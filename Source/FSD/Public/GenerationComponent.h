#pragma once
#include "CoreMinimal.h"
#include "Components/PrimitiveComponent.h"
#include "GenerationComponent.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class FSD_API UGenerationComponent : public UPrimitiveComponent {
    GENERATED_BODY()
public:
    UGenerationComponent(const FObjectInitializer& ObjectInitializer);

};

