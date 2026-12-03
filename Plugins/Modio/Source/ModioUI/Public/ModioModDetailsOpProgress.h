#pragma once
#include "CoreMinimal.h"
#include "ModioModManagementWidgetBase.h"
#include "ModioModDetailsOpProgress.generated.h"

class UModioProgressBar;
class UModioRichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModDetailsOpProgress : public UModioModManagementWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioProgressBar* ProgressBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* TimeRemainingText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText TimeRemainingTextFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SpeedTextFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* OperationSpeedText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* OperationProgressText;
    
public:
    UModioModDetailsOpProgress();

};

