#pragma once
#include "CoreMinimal.h"
#include "RecalculatedElectroBeam.h"
#include "CrossbowElectroBeam.generated.h"

UCLASS(Blueprintable)
class FSD_API ACrossbowElectroBeam : public ARecalculatedElectroBeam {
    GENERATED_BODY()
public:
    ACrossbowElectroBeam(const FObjectInitializer& ObjectInitializer);

};

