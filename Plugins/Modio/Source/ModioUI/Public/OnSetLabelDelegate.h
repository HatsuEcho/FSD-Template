#pragma once
#include "CoreMinimal.h"
#include "OnSetLabelDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSetLabel, FText, NewLabel);

