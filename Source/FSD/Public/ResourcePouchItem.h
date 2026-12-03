#pragma once
#include "CoreMinimal.h"
#include "ResourcePouchItem.generated.h"

class UResourceData;

USTRUCT(BlueprintType)
struct FSD_API FResourcePouchItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UResourceData* Resource;
    
    FResourcePouchItem();
};

