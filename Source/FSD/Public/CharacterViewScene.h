#pragma once
#include "CoreMinimal.h"
#include "CharacterViewInfo.h"
#include "CharacterViewScene.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FCharacterViewScene {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCharacterViewInfo> Characters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool MissionSuccess;
    
    FCharacterViewScene();
};

