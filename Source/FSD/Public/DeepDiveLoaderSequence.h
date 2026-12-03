#pragma once
#include "CoreMinimal.h"
#include "DeepDiveLoaderSequence.generated.h"

class ULevelSequence;

USTRUCT(BlueprintType)
struct FSD_API FDeepDiveLoaderSequence {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<ULevelSequence> LevelSequence;
    
    FDeepDiveLoaderSequence();
};

