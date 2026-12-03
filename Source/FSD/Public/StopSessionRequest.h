#pragma once
#include "CoreMinimal.h"
#include "StopSessionRequest.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FStopSessionRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SessionKey;
    
    FStopSessionRequest();
};

