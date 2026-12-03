#pragma once
#include "CoreMinimal.h"
#include "CSGConeProperties.h"
#include "ConvexMeshWithCachedTree.h"
#include "CSGCone.generated.h"

UCLASS(Blueprintable)
class FSDENGINE_API UCSGCone : public UConvexMeshWithCachedTree {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCSGConeProperties Properties;
    
    UCSGCone();

};

