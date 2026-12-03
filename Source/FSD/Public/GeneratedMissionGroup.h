#pragma once
#include "CoreMinimal.h"
#include "GeneratedMissionGroup.generated.h"

class UGeneratedMission;

USTRUCT(BlueprintType)
struct FSD_API FGeneratedMissionGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UGeneratedMission*> AvailableMissions;
    
    FGeneratedMissionGroup();
};

