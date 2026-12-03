#pragma once
#include "CoreMinimal.h"
#include "SDFCylinderProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FSDFCylinderProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HalfLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    FSDFCylinderProperties();
};

