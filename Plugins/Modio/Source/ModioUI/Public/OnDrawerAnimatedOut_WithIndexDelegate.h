#pragma once
#include "CoreMinimal.h"
#include "OnDrawerAnimatedOut_WithIndexDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDrawerAnimatedOut_WithIndex, int32, SlotIndex);

