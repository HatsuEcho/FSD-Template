#pragma once
#include "CoreMinimal.h"
#include "EnemyMinersManualStats.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FEnemyMinersManualStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Health;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Damage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Speed;
    
    FEnemyMinersManualStats();
};

