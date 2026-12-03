#pragma once
#include "CoreMinimal.h"
#include "VanityTagsGeneral.h"
#include "VanityTagSettings.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FVanityTagSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVanityTagsGeneral GeneralTags;
    
    FVanityTagSettings();
};

