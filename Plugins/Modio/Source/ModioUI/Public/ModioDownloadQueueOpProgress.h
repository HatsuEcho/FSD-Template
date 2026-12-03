#pragma once
#include "CoreMinimal.h"
#include "ModioModManagementWidgetBase.h"
#include "OnDownloadOpCompleteDelegate.h"
#include "ModioDownloadQueueOpProgress.generated.h"

class UModioProgressBar;
class UModioRichTextBlock;
class UModioRichTextButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDownloadQueueOpProgress : public UModioModManagementWidgetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* UnsubscribeButton;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioProgressBar* ProgressBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModNameLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* OperationSpeedText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* OperationProgressText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SpeedFormatText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ProgressFormatText;
    
public:
    UModioDownloadQueueOpProgress();

    UFUNCTION(BlueprintCallable)
    FOnDownloadOpComplete OperationCompletedDelegate();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnUnsubscribeClicked();
    
};

