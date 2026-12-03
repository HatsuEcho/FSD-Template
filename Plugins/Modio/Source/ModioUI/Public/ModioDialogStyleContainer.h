#pragma once
#include "CoreMinimal.h"
#include "ModioDialogStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioDialogStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioDialogStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioDialogStyle Style;
    
    UModioDialogStyleContainer();

};

