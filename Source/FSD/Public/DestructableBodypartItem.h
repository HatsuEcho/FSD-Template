#pragma once
#include "CoreMinimal.h"
#include "DestructableBodypartItem.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FDestructableBodypartItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 MaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ArmorBones;
    
    FDestructableBodypartItem();
};

