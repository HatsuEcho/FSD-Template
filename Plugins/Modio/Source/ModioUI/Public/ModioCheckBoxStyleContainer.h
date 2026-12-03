#pragma once
#include "CoreMinimal.h"
#include "ModioCheckBoxStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioCheckBoxStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioCheckBoxStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioCheckBoxStyle Style;
    
    UModioCheckBoxStyleContainer();

};

