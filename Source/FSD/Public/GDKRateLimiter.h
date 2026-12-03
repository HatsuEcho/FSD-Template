#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "GDKRateLimiter.generated.h"

class UFSDRateLimiter;

UCLASS(Blueprintable)
class FSD_API UGDKRateLimiter : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UFSDRateLimiter* Handler;
    
    UGDKRateLimiter();

};

