#pragma once
#include "CoreMinimal.h"
#include "ModioFilterParams.h"
#include "OnSearchSettingsChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSearchSettingsChanged, FModioFilterParams, SearchSettings);

