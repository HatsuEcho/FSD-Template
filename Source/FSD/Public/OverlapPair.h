#pragma once
#include "CoreMinimal.h"
#include "OverlapPair.generated.h"

class AActor;
class APlayerCharacter;

USTRUCT(BlueprintType)
struct FSD_API FOverlapPair {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APlayerCharacter* Player;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AActor* Overlap;
    
    FOverlapPair();
};

