#pragma once
#include "CoreMinimal.h"
#include "FloatPerkRankValue.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FFloatPerkRankValue {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RankIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    FFloatPerkRankValue();
};

