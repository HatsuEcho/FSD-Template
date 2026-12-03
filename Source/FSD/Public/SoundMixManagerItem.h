#pragma once
#include "CoreMinimal.h"
#include "SoundMixManagerItem.generated.h"

class USoundMix;

USTRUCT(BlueprintType)
struct FSD_API FSoundMixManagerItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    USoundMix* mix;
    
    FSoundMixManagerItem();
};

