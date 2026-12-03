#pragma once
#include "CoreMinimal.h"
#include "ModioUserWidgetBase.h"
#include "ModioDrawerContentBase.generated.h"

class UNamedSlot;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDrawerContentBase : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNamedSlot* HeaderSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNamedSlot* ContentSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNamedSlot* OptionalContentSlot;
    
public:
    UModioDrawerContentBase();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UWidget* GetOptionalContentWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UWidget* GetHeaderWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UWidget* GetContentWidget();
    
};

