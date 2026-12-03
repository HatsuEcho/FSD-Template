#pragma once
#include "CoreMinimal.h"
#include "EnemyGroupDescriptorItem.generated.h"

class UEnemyDescriptor;

USTRUCT(BlueprintType)
struct FSD_API FEnemyGroupDescriptorItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEnemyDescriptor* EnemyDescriptor;
    
    FEnemyGroupDescriptorItem();
};

