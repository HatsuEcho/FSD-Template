#pragma once
#include "CoreMinimal.h"
#include "ModioUIModManagementEventReceiver.h"
#include "ModioUISubscriptionsChangedReceiver.h"
#include "ModioUserWidgetBase.h"
#include "ModioModManagementWidgetBase.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModManagementWidgetBase : public UModioUserWidgetBase, public IModioUIModManagementEventReceiver, public IModioUISubscriptionsChangedReceiver {
    GENERATED_BODY()
public:
    UModioModManagementWidgetBase();


    // Fix for true pure virtual functions not being implemented
};

