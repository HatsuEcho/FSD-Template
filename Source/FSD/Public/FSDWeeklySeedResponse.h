#pragma once
#include "CoreMinimal.h"
#include "FSDWeeklySeedResponse.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FFSDWeeklySeedResponse {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 Seed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ExpirationTime;
    
    FFSDWeeklySeedResponse();
};

