#pragma once
#include "CoreMinimal.h"
#include "CSGBase.h"
#include "CSGDuplicateSingleChildBase.generated.h"

UCLASS(Blueprintable)
class FSDENGINE_API UCSGDuplicateSingleChildBase : public UCSGBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UCSGBase*> Children;
    
    UCSGDuplicateSingleChildBase();

};

