#pragma once
#include "CoreMinimal.h"
#include "ReflectiveHitscanHit.h"
#include "ScanPath.h"
#include "ReflectionTraceResult.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FReflectionTraceResult {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FScanPath> Path;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FReflectiveHitscanHit FinalHit;
    
    FReflectionTraceResult();
};

