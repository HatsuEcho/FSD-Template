#pragma once
#include "CoreMinimal.h"
#include "JettyBootsPlayer.generated.h"

class APlayerCharacter;

USTRUCT(BlueprintType)
struct FSD_API FJettyBootsPlayer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<APlayerCharacter> PlayerCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bIsPlaying;
    
    FJettyBootsPlayer();
};

