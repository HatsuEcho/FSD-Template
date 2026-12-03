#pragma once
#include "CoreMinimal.h"
#include "EliminationTarget.generated.h"

class AFSDPawn;

USTRUCT(BlueprintType)
struct FSD_API FEliminationTarget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AFSDPawn*> Targets;
    
    FEliminationTarget();
};

