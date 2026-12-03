#pragma once
#include "CoreMinimal.h"
#include "SpawnRarityItem.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FSpawnRarityItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Duration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Rarity;
    
    FSpawnRarityItem();
};

