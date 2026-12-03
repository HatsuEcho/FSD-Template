#pragma once
#include "CoreMinimal.h"
#include "LaserPointerTarget.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSD_API FLaserPointerTarget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ExtraTarget;
    
    FLaserPointerTarget();
};

