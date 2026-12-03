#pragma once
#include "CoreMinimal.h"
#include "FSDFlyingBugController.h"
#include "DashingFlyingBugController.generated.h"

UCLASS(Blueprintable)
class FSD_API ADashingFlyingBugController : public AFSDFlyingBugController {
    GENERATED_BODY()
public:
    ADashingFlyingBugController(const FObjectInitializer& ObjectInitializer);

};

