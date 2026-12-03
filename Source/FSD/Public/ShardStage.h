#pragma once
#include "CoreMinimal.h"
#include "ShardStage.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FSD_API FShardStage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UStaticMesh*> Shards;
    
    FShardStage();
};

