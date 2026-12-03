#pragma once
#include "CoreMinimal.h"
#include "ModioTableRowStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioTableRowStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioTableRowStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioTableRowStyle Style;
    
    UModioTableRowStyleContainer();

};

