#pragma once
#include "CoreMinimal.h"
#include "ModioNotificationParams.h"
#include "ModioUINotification.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioNotificationWidgetBase.generated.h"

class UWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class MODIOUI_API UModioNotificationWidgetBase : public UModioUserWidgetBase, public IModioUINotification {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef NotificationStyle;
    
public:
    UModioNotificationWidgetBase();

    UFUNCTION(BlueprintCallable)
    static UWidget* CreateFromParams(TSubclassOf<UWidget> NotificationClass, const FModioNotificationParams& Params, UWidget* Outer);
    

    // Fix for true pure virtual functions not being implemented
};

