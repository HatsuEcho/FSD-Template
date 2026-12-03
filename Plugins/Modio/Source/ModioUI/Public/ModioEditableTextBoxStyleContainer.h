#pragma once
#include "CoreMinimal.h"
#include "ModioEditableTextBoxStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioEditableTextBoxStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioEditableTextBoxStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioEditableTextBoxStyle Style;
    
    UModioEditableTextBoxStyleContainer();

};

