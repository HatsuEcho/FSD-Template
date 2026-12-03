#pragma once
#include "CoreMinimal.h"
#include "OnCurrentTabChangedDelegate.generated.h"

class UObject;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCurrentTabChanged, int64, TabIndex, UObject*, AssociatedItem);

