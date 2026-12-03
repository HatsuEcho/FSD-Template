#pragma once
#include "CoreMinimal.h"
#include "ChunkId.h"
#include "ChunkOffset.h"
#include "ChunckIDAndOffset.generated.h"

USTRUCT(BlueprintType)
struct FSDENGINE_API FChunckIDAndOffset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChunkId ChunkId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FChunkOffset Offset;
    
    FChunckIDAndOffset();
};

