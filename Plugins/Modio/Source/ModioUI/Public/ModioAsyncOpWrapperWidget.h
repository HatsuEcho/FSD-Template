#pragma once
#include "CoreMinimal.h"
#include "ModioUIAsyncOperationWidget.h"
#include "Components/Border.h"
#include "ModioAsyncOpWrapperWidget.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioAsyncOpWrapperWidget : public UBorder, public IModioUIAsyncOperationWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IModioUIAsyncOperationWidget> ActualWidget;
    
public:
    UModioAsyncOpWrapperWidget();

    UFUNCTION(BlueprintCallable)
    void SetActualAsyncOperationWidget(const TScriptInterface<IModioUIAsyncOperationWidget>& Widget);
    

    // Fix for true pure virtual functions not being implemented
};

