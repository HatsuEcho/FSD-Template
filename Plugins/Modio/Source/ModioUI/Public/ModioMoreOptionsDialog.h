#pragma once
#include "CoreMinimal.h"
#include "ModioDialogBase.h"
#include "ModioMoreOptionsDialog.generated.h"

class UModioTileView;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioMoreOptionsDialog : public UModioDialogBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTileView* OptionsList;
    
public:
    UModioMoreOptionsDialog();

};

