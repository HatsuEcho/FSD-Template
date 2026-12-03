#pragma once
#include "CoreMinimal.h"
#include "PawnAfflictionItem.generated.h"

class UAfflictionEffect;

USTRUCT(BlueprintType)
struct FSD_API FPawnAfflictionItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UAfflictionEffect*> Afflictions;
    
    FPawnAfflictionItem();
};

