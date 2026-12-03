#pragma once
#include "CoreMinimal.h"
#include "ModioDynamicImageStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioDynamicImageStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioDynamicImageStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioDynamicImageStyle Style;
    
    UModioDynamicImageStyleContainer();

};

