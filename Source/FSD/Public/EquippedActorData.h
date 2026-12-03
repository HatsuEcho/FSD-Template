#pragma once
#include "CoreMinimal.h"
#include "EquippedActorData.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSD_API FEquippedActorData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AActor* Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint8 IsExternalActor: 1;
    
    FEquippedActorData();
};

