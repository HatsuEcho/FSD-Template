#pragma once
#include "CoreMinimal.h"
#include "GeneratedInfluenceSet.h"
#include "GeneratedInfluenceSets.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FGeneratedInfluenceSets {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FGeneratedInfluenceSet> InfluenceSets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool IsValid;
    
    FGeneratedInfluenceSets();
};

