#pragma once
#include "CoreMinimal.h"
#include "ExplosiveCritterVariant.generated.h"

class AFSDPawn;

USTRUCT(BlueprintType)
struct FSD_API FExplosiveCritterVariant {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AFSDPawn> ExplosiveVariant;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpawnRateMultiplier;
    
    FExplosiveCritterVariant();
};

