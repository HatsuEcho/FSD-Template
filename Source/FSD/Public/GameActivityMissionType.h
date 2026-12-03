#pragma once
#include "CoreMinimal.h"
#include "GameActivityType.h"
#include "GameActivityMissionType.generated.h"

class UMissionTemplate;

UCLASS(Blueprintable)
class FSD_API UGameActivityMissionType : public UGameActivityType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UMissionTemplate> ActivityMission;
    
    UGameActivityMissionType();

};

