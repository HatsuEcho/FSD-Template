#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ItemUpgradeSelection.h"
#include "UpgradeLoadout.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FUpgradeLoadout {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FItemUpgradeSelection> Loadout;
    
public:
    FUpgradeLoadout();
};

