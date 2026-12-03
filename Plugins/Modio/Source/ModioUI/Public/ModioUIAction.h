#pragma once
#include "CoreMinimal.h"
#include "ModioUICanExecuteActionDelegate.h"
#include "ModioUIExecuteActionDelegate.h"
#include "ModioUIIsActionButtonVisibleDelegate.h"
#include "ModioUIAction.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIAction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIExecuteAction ExecuteAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUICanExecuteAction CanExecuteAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIIsActionButtonVisible IsActionVisible;
    
    FModioUIAction();
};

