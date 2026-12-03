#pragma once
#include "CoreMinimal.h"
#include "MeshBaseProperties.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FMeshBaseProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    FMeshBaseProperties();
};

