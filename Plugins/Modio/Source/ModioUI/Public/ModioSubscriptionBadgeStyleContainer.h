#pragma once
#include "CoreMinimal.h"
#include "ModioSubscriptionBadgeStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioSubscriptionBadgeStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioSubscriptionBadgeStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioSubscriptionBadgeStyle Style;
    
    UModioSubscriptionBadgeStyleContainer();

};

