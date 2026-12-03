#pragma once
#include "CoreMinimal.h"
#include "OnModTileSubscribeClickedDelegate.generated.h"

class UModioModInfoUI;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnModTileSubscribeClicked, UModioModInfoUI*, ModInfo);

