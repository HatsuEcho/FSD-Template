#pragma once
#include "CoreMinimal.h"
#include "ModioDialogBase.h"
#include "ModioSearchOptionsDialog.generated.h"

class UModioButton;
class UModioListView;
class UModioTabController;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioSearchOptionsDialog : public UModioDialogBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTabController* TagCategorySelector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioListView* TagList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* ApplyButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* MoreOptionsButton;
    
public:
    UModioSearchOptionsDialog();

};

