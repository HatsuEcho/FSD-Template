#pragma once
#include "CoreMinimal.h"
#include "ModioModID.h"
#include "ModioModInfoWrapper.h"
#include "ModioModInfoWrapper_Windows.generated.h"

UCLASS(Blueprintable)
class SIMPLEUGC_API UModioModInfoWrapper_Windows : public UModioModInfoWrapper {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioModID ModId;
    
    UModioModInfoWrapper_Windows();

};

