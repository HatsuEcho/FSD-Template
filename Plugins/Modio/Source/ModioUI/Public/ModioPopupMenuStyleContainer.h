#pragma once
#include "CoreMinimal.h"
#include "ModioPopupMenuStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioPopupMenuStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioPopupMenuStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioPopupMenuStyle Style;
    
    UModioPopupMenuStyleContainer();

};

