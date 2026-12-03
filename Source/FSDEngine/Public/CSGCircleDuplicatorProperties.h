#pragma once
#include "CoreMinimal.h"
#include "CSGCircleDuplicatorProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FCSGCircleDuplicatorProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Num;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    FCSGCircleDuplicatorProperties();
};

