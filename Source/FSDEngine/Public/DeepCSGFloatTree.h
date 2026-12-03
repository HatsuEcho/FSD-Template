#pragma once
#include "CoreMinimal.h"
#include "DeepCSGFloatPlane.h"
#include "DeepCSGNode.h"
#include "DeepCSGFloatTree.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FDeepCSGFloatTree {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDeepCSGNode Root;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDeepCSGFloatPlane> planes;
    
    FDeepCSGFloatTree();
};

