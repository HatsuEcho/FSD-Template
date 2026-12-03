#pragma once
#include "CoreMinimal.h"
#include "ModioUIRefineSearchWidget.h"
#include "ModioUserWidgetBase.h"
#include "OnSearchSettingsChangedDelegate.h"
#include "ModioRefineSearchDrawer.generated.h"

class UModioEditableTextBox;
class UModioRichTextButton;
class UModioTagListWidgetBase;
class UModioTagOptionsUI;
class UModioTagSelectorWidgetBase;
class UModioUI4Subsystem;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioRefineSearchDrawer : public UModioUserWidgetBase, public IModioUIRefineSearchWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioEditableTextBox* SearchInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTagListWidgetBase* TagSelector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* ApplyButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* ClearButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* CancelButton;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSearchSettingsChanged OnSettingsChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UModioTagOptionsUI* TagOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UWidget*> NavigationPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioUI4Subsystem* UISubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioTagSelectorWidgetBase* CurrentActiveTagSelector;
    
public:
    UModioRefineSearchDrawer();

protected:
    UFUNCTION(BlueprintCallable)
    void OnCollapse();
    
    UFUNCTION(BlueprintCallable)
    void OnClearClicked();
    
    UFUNCTION(BlueprintCallable)
    void OnCancelClicked();
    
    UFUNCTION(BlueprintCallable)
    void OnApplyClicked();
    
    UFUNCTION(BlueprintCallable)
    void ConstructNavigationPath();
    

    // Fix for true pure virtual functions not being implemented
};

