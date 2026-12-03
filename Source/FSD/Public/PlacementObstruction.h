#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PlacementObstruction.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FPlacementObstruction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float range;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    FPlacementObstruction();
};

