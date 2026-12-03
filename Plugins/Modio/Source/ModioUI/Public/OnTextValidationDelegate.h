#pragma once
#include "CoreMinimal.h"
#include "OnTextValidationDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTextValidation, bool, bIsValid);

