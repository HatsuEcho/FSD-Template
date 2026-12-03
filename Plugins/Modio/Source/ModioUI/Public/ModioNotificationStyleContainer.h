#pragma once
#include "CoreMinimal.h"
#include "ModioNotificationStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioNotificationStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioNotificationStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioNotificationStyle Style;
    
    UModioNotificationStyleContainer();

};

