#pragma once
#include "CoreMinimal.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "ModioDialogBase.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDialogBase : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef DialogStyle;
    
    UModioDialogBase();

};

