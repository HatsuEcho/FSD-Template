#pragma once
#include "CoreMinimal.h"
#include "ModioDrawerWidgetStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioDrawerWidgetStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioDrawerWidgetStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioDrawerWidgetStyle Style;
    
    UModioDrawerWidgetStyleContainer();

};

