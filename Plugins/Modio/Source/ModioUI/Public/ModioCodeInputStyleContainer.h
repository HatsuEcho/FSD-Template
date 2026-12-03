#pragma once
#include "CoreMinimal.h"
#include "ModioCodeInputStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioCodeInputStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioCodeInputStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioCodeInputStyle Style;
    
    UModioCodeInputStyleContainer();

};

