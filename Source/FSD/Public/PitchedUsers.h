#pragma once
#include "CoreMinimal.h"
#include "PitchedUsers.generated.h"

class APlayerCharacter;

USTRUCT(BlueprintType)
struct FSD_API FPitchedUsers {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APlayerCharacter* Player;
    
    FPitchedUsers();
};

