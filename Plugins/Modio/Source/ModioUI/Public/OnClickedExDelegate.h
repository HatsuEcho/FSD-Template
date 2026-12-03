#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "OnClickedExDelegate.generated.h"

class UWidget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_RetVal_OneParam(FEventReply, FOnClickedEx, UWidget*, Widget);

