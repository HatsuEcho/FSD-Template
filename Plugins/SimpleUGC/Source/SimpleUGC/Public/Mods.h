#pragma once
#include "CoreMinimal.h"
#include "ModDefinition.h"
#include "Mods.generated.h"

USTRUCT(BlueprintType)
struct SIMPLEUGC_API FMods {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModDefinition> Mods;
    
    FMods();
};

