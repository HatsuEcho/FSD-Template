#pragma once
#include "CoreMinimal.h"
#include "OnModTileDetailsClickedDelegate.generated.h"

class UModioModInfoUI;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnModTileDetailsClicked, UModioModInfoUI*, ModInfo);

