#pragma once
#include "CoreMinimal.h"
#include "ModioModTileStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioModTileStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioModTileStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioModTileStyle Style;
    
    UModioModTileStyleContainer();

};

