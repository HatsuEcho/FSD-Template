#pragma once
#include "CoreMinimal.h"
#include "ModioTagWidgetStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioTagWidgetStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioTagWidgetStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioTagWidgetStyle Style;
    
    UModioTagWidgetStyleContainer();

};

