#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioUIDataSourceWidget.h"
#include "ModioUIDialogButtonWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioReportButtonGroupWidget.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioReportButtonGroupWidget : public UWidget, public IModioUIDialogButtonWidget, public IModioUIDataSourceWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ButtonStyle;
    
public:
    UModioReportButtonGroupWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void CancelClicked();
    

    // Fix for true pure virtual functions not being implemented
};

