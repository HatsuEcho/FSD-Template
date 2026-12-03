#pragma once
#include "CoreMinimal.h"
#include "OnValidateTextPostChangeDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_RetVal_TwoParams(bool, FOnValidateTextPostChange, const FText&, ChangedText, FText&, ErrorText);

