#pragma once
#include "CoreMinimal.h"
#include "ModioDialogBase.h"
#include "ModioRemoveModDialog.generated.h"

class UModioButton;
class UModioTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioRemoveModDialog : public UModioDialogBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTextBlock* ModName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTextBlock* PromptMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* BackButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* ConfirmButton;
    
public:
    UModioRemoveModDialog();

};

