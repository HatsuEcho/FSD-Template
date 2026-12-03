#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateWidgetStyleContainerBase.h"
#include "ModioUIColorRef.h"
#include "ModioUIMaterialRef.h"
#include "ModioUIWidgetStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew, MinimalAPI)
class UModioUIWidgetStyleContainer : public USlateWidgetStyleContainerBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FModioUIColorRef> SerializedColors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FModioUIMaterialRef> SerializedMaterials;
    
public:
    UModioUIWidgetStyleContainer();

};

