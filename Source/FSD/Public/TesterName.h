#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "TesterName.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FTesterName : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SteamID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SteamProfileName;
    
    FTesterName();
};

