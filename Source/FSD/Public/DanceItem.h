#pragma once
#include "CoreMinimal.h"
#include "DanceItem.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct FSD_API FDanceItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* danceMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* DanceMoveWithBeer;
    
    FDanceItem();
};

