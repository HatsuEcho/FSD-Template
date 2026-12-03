#pragma once
#include "CoreMinimal.h"
#include "ModioUIAction.h"
#include "ModioUIMenuEntry.h"
#include "ModioUIMenuCommandList.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIMenuCommandList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FModioUIMenuEntry, FModioUIAction> MappedActions;
    
    FModioUIMenuCommandList();
};

