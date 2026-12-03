#pragma once
#include "CoreMinimal.h"
#include "FSDEventWithEnd.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FFSDEventWithEnd {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString EventName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString EventExpirationDate;
    
    FFSDEventWithEnd();
};

