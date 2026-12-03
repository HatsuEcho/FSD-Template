#pragma once
#include "CoreMinimal.h"
#include "ModioProgressBarStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioProgressBarStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioProgressBarStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioProgressBarStyle Style;
    
    UModioProgressBarStyleContainer();

};

