#pragma once
#include "CoreMinimal.h"
#include "GemResourceAmount.generated.h"

class UGemResourceCreator;

USTRUCT(BlueprintType)
struct FSD_API FGemResourceAmount {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UGemResourceCreator* GemCreator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 amount;
    
    FGemResourceAmount();
};

