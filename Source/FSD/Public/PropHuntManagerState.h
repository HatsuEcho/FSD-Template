#pragma once
#include "CoreMinimal.h"
#include "PropHuntManagerState.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FPropHuntManagerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ActiveProps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ActiveHunters;
    
    FPropHuntManagerState();
};

