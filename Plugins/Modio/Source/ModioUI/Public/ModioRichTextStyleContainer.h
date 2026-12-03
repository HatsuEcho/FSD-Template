#pragma once
#include "CoreMinimal.h"
#include "ModioRichTextStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioRichTextStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioRichTextStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioRichTextStyle Style;
    
    UModioRichTextStyleContainer();

};

