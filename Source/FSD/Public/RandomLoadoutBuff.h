#pragma once
#include "CoreMinimal.h"
#include "TemporaryBuff.h"
#include "RandomLoadoutBuff.generated.h"

UCLASS(Blueprintable)
class FSD_API URandomLoadoutBuff : public UTemporaryBuff {
    GENERATED_BODY()
public:
    URandomLoadoutBuff();

};

