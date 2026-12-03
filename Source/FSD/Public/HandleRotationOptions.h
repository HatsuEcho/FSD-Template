#pragma once
#include "CoreMinimal.h"
#include "HandleRotationOptions.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FHandleRotationOptions {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HandlePitch;
    
    FHandleRotationOptions();
};

