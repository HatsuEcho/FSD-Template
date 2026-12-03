#pragma once
#include "CoreMinimal.h"
#include "CarriableItem.h"
#include "SpaceBall.generated.h"

UCLASS(Blueprintable)
class FSD_API ASpaceBall : public ACarriableItem {
    GENERATED_BODY()
public:
    ASpaceBall(const FObjectInitializer& ObjectInitializer);

};

