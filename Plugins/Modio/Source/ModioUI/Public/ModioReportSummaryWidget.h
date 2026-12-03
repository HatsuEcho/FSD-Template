#pragma once
#include "CoreMinimal.h"
#include "ModioMultiLineEditableTextBox.h"
#include "ModioUIDataSourceWidget.h"
#include "ModioReportSummaryWidget.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioReportSummaryWidget : public UModioMultiLineEditableTextBox, public IModioUIDataSourceWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
public:
    UModioReportSummaryWidget();


    // Fix for true pure virtual functions not being implemented
};

