#pragma once
#include "CoreMinimal.h"
#include "EModioTextValidationRule.h"
#include "ModioTextValidationRule.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioTextValidationRule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioTextValidationRule RuleToUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ValidationMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinimumLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaximumLength;
    
    FModioTextValidationRule();
};

