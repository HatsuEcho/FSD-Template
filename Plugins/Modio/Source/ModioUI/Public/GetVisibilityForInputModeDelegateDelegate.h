#pragma once
#include "CoreMinimal.h"
#include "Components/SlateWrapperTypes.h"
#include "EModioUIInputMode.h"
#include "GetVisibilityForInputModeDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_RetVal_OneParam(ESlateVisibility, FGetVisibilityForInputModeDelegate, EModioUIInputMode, InputMode);

