#pragma once
#include "CoreMinimal.h"
#include "ModioUIColorRef.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIColorRef {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ColorName;
    
public:
    FModioUIColorRef();
};

