#pragma once
#include "CoreMinimal.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioWidgetBorderStyle.h"
#include "ModioRoundedBorderStyle.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioRoundedBorderStyle : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioWidgetBorderStyle Style;
    
    UModioRoundedBorderStyle();

};

