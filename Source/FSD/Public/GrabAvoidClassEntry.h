#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "GrabAvoidClassEntry.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSD_API FGrabAvoidClassEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> actorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceToKeep;
    
    FGrabAvoidClassEntry();
};

