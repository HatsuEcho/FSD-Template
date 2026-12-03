#pragma once
#include "CoreMinimal.h"
#include "ActiveAudioItem.generated.h"

class UAudioComponent;

USTRUCT(BlueprintType)
struct FSD_API FActiveAudioItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UAudioComponent* Audio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float FadeoutDuration;
    
    FActiveAudioItem();
};

