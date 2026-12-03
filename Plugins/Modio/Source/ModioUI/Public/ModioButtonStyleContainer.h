#pragma once
#include "CoreMinimal.h"
#include "ModioButtonStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioButtonStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioButtonStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioButtonStyle Style;
    
    UModioButtonStyleContainer();

};

