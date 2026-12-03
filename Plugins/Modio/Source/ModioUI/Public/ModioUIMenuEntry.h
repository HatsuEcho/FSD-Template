#pragma once
#include "CoreMinimal.h"
#include "ModioUIMenuEntry.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIMenuEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText MenuEntryLabel;
    
    FModioUIMenuEntry();
};
FORCEINLINE uint32 GetTypeHash(const FModioUIMenuEntry) { return 0; }

