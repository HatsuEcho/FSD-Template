#pragma once
#include "CoreMinimal.h"
#include "EModioModInfoPropertyType.h"
#include "ModioModInfoPropertyDescriptor.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioModInfoPropertyDescriptor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Label;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioModInfoPropertyType Property;
    
    FModioModInfoPropertyDescriptor();
};

