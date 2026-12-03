#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "VictoryPoseSave.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FVictoryPoseSave {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGuid EquippedVictoryPose;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGuid> UnlockedVictoryPoses;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGuid> EquippedVictoryPoses;
    
public:
    FVictoryPoseSave();
};

