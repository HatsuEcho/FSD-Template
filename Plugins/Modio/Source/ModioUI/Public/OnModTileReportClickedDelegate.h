#pragma once
#include "CoreMinimal.h"
#include "OnModTileReportClickedDelegate.generated.h"

class UModioModInfoUI;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnModTileReportClicked, UModioModInfoUI*, ModInfo);

