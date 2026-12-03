#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameDLCSave.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FGameDLCSave {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<FGuid> AnnouncedIDs;
    
public:
    FGameDLCSave();
};

