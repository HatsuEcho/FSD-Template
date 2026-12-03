#pragma once
#include "CoreMinimal.h"
#include "Rendering/RenderingCommon.h"
#include "ColorVisionDeficiencySettings.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FColorVisionDeficiencySettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EColorVisionDeficiency Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Severity;
    
    FColorVisionDeficiencySettings();
};

