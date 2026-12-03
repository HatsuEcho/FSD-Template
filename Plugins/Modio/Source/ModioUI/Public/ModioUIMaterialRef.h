#pragma once
#include "CoreMinimal.h"
#include "ModioUIMaterialRef.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIMaterialRef {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MaterialName;
    
public:
    FModioUIMaterialRef();
};

