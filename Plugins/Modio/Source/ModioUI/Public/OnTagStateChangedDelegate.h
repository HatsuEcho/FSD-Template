#pragma once
#include "CoreMinimal.h"
#include "OnTagStateChangedDelegate.generated.h"

class UModioSelectableTag;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnTagStateChanged, UModioSelectableTag*, SourceTag, bool, bCheckedState);

