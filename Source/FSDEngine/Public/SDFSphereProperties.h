#pragma once
#include "CoreMinimal.h"
#include "SDFSphereProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FSDFSphereProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RadiusOverrideName;
    
    FSDFSphereProperties();
};

