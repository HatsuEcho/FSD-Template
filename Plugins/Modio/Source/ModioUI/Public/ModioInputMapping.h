#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "ModioInputMapping.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioInputMapping {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey VirtualKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> MappedProjectInputs;
    
    FModioInputMapping();
};

