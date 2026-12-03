#pragma once
#include "CoreMinimal.h"
#include "ModioCustomComboBoxStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioCustomComboBoxStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioCustomComboBoxStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioCustomComboBoxStyle Style;
    
    UModioCustomComboBoxStyleContainer();

};

