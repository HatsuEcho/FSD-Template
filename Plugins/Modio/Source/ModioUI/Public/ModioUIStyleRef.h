#pragma once
#include "CoreMinimal.h"
#include "ModioUIStyleRef.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIStyleRef {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StyleName;
    
public:
    FModioUIStyleRef();
};

