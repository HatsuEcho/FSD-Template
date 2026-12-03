#pragma once
#include "CoreMinimal.h"
#include "DebrisWhenCarving.generated.h"

class UDebrisInstances;

USTRUCT(BlueprintType)
struct FSD_API FDebrisWhenCarving {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDebrisInstances* Debris;
    
    FDebrisWhenCarving();
};

