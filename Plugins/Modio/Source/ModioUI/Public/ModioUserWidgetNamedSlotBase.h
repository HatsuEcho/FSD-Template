#pragma once
#include "CoreMinimal.h"
#include "ModioUserWidgetBase.h"
#include "ModioUserWidgetNamedSlotBase.generated.h"

class UWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class MODIOUI_API UModioUserWidgetNamedSlotBase : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UWidget*> NamedWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> DesignerSpecifiedSlotNames;
    
public:
    UModioUserWidgetNamedSlotBase();

};

