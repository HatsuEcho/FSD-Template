#pragma once
#include "CoreMinimal.h"
#include "ModioMultiLineEditableTextBoxStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioMultiLineEditableTextBoxStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioMultiLineEditableTextBoxStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioMultiLineEditableTextBoxStyle Style;
    
    UModioMultiLineEditableTextBoxStyleContainer();

};

