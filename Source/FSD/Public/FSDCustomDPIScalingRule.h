#pragma once
#include "CoreMinimal.h"
#include "Engine/DPICustomScalingRule.h"
#include "FSDCustomDPIScalingRule.generated.h"

UCLASS(Blueprintable)
class FSD_API UFSDCustomDPIScalingRule : public UDPICustomScalingRule {
    GENERATED_BODY()
public:
    UFSDCustomDPIScalingRule();

};

