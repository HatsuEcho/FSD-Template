#pragma once
#include "CoreMinimal.h"
#include "SDFBaseProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FSDFBaseProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    FSDFBaseProperties();
};

