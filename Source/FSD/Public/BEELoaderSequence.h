#pragma once
#include "CoreMinimal.h"
#include "BEELoaderSequence.generated.h"

class ULevelSequence;

USTRUCT(BlueprintType)
struct FSD_API FBEELoaderSequence {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<ULevelSequence> LevelSequence;
    
    FBEELoaderSequence();
};

