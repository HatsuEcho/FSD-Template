#pragma once
#include "CoreMinimal.h"
#include "IKLegSetup.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FIKLegSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EndBone;
    
    FIKLegSetup();
};

