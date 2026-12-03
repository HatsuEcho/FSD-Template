#pragma once
#include "CoreMinimal.h"
#include "DebrisVeinResource.generated.h"

class UDebrisVeinComponent;

USTRUCT(BlueprintType)
struct FSD_API FDebrisVeinResource {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UDebrisVeinComponent* Debris;
    
    FDebrisVeinResource();
};

