#pragma once
#include "CoreMinimal.h"
#include "Layout/Margin.h"
#include "Components/Widget.h"
#include "ModioUIStyleRef.h"
#include "ModioDialogBaseInternal.generated.h"

class UModioDialogController;
class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioDialogBaseInternal : public UWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* LoadingSpinner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef DialogStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMargin ButtonSpacing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* SubHeaderWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UModioDialogController> Controller;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* InputWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* ButtonWidget;
    
    UModioDialogBaseInternal();

    UFUNCTION(BlueprintCallable)
    void ToggleSubmitButton(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetDialogFocus();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnSubmitKeyPressed();
    
    UFUNCTION(BlueprintCallable)
    void OnNavigateDownFromCodeInputWidget();
    
};

