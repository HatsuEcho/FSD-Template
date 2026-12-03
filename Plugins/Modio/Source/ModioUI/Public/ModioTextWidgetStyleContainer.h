#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateTypes.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioTextWidgetStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioTextWidgetStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTextBlockStyle Style;
    
public:
    UModioTextWidgetStyleContainer();

};

