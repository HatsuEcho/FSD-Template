#pragma once
#include "CoreMinimal.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUserWidgetBase.h"
#include "ModioTabButton.generated.h"

class UModioButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioTabButton : public UModioUserWidgetBase, public IUserObjectListEntry {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* ClickableRegion;
    
public:
    UModioTabButton();


    // Fix for true pure virtual functions not being implemented
};

