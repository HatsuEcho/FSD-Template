#pragma once
#include "CoreMinimal.h"
#include "GMMutatorItem.generated.h"

class UMutator;

USTRUCT(BlueprintType)
struct FSD_API FGMMutatorItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UMutator*> Mutators;
    
    FGMMutatorItem();
};

