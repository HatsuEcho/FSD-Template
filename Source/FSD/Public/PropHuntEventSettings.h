#pragma once
#include "CoreMinimal.h"
#include "PropHuntEventSettings.generated.h"

class APropHuntDisguiseActor;

USTRUCT(BlueprintType)
struct FSD_API FPropHuntEventSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<TSoftClassPtr<APropHuntDisguiseActor>> DisguiseActors;
    
    FPropHuntEventSettings();
};

