#pragma once
#include "CoreMinimal.h"
#include "DLCBase.h"
#include "NotDLC.generated.h"

UCLASS(Blueprintable)
class FSD_API UNotDLC : public UDLCBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDLCBase* DLC;
    
    UNotDLC();

};

