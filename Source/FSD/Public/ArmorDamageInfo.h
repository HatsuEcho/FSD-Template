#pragma once
#include "CoreMinimal.h"
#include "EArmorDamageType.h"
#include "ArmorDamageInfo.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FArmorDamageInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ArmorIndexMask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EArmorDamageType BreakType;
    
    FArmorDamageInfo();
};

