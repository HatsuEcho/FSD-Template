#pragma once
#include "CoreMinimal.h"
#include "MissionSetKey.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FMissionSetKey {
    GENERATED_BODY()
public:
    FMissionSetKey();
};
FORCEINLINE uint32 GetTypeHash(const FMissionSetKey) { return 0; }

