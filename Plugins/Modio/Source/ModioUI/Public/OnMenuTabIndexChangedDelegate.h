#pragma once
#include "CoreMinimal.h"
#include "OnMenuTabIndexChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMenuTabIndexChanged, int32, TabIndex);

