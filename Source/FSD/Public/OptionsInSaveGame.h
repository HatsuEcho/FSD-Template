#pragma once
#include "CoreMinimal.h"
#include "OptionsInSaveGame.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FOptionsInSaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SaveGameOptionsValid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ScreenMode;
    
    FOptionsInSaveGame();
};

