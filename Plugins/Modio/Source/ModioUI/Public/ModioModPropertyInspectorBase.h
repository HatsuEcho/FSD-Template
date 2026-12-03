#pragma once
#include "CoreMinimal.h"
#include "ModioModInfoPropertyDescriptor.h"
#include "ModioUserWidgetBase.h"
#include "ModioModPropertyInspectorBase.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModPropertyInspectorBase : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioModInfoPropertyDescriptor> PropertiesToDisplay;
    
public:
    UModioModPropertyInspectorBase();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdatePropertyDisplay();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnUpdatePropertyDisplay();
    
};

