#pragma once
#include "CoreMinimal.h"
#include "DeepDiveItem.h"
#include "DeepDiveSave.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FDeepDiveSave {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDeepDiveItem NormalSave;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDeepDiveItem EliteSave;
    
    FDeepDiveSave();
};

