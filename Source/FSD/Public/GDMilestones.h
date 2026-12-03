#pragma once
#include "CoreMinimal.h"
#include "GDMilestones.generated.h"

class UMilestoneAsset;

USTRUCT(BlueprintType)
struct FSD_API FGDMilestones {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMilestoneAsset*> Milestones;
    
    FGDMilestones();
};

