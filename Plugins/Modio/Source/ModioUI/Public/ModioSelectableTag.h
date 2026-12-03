#pragma once
#include "CoreMinimal.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUIStyleRef.h"
#include "ModioUIUserStringListEntry.h"
#include "ModioUserWidgetBase.h"
#include "ModioSelectableTag.generated.h"

class UModioCheckBox;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioSelectableTag : public UModioUserWidgetBase, public IUserObjectListEntry, public IModioUIUserStringListEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef RadioCheckboxStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef RadioCheckboxFocusedStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioCheckBox* TagSelectedCheckbox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef NormalStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef FocusedStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SearchString;
    
    UModioSelectableTag();

    UFUNCTION(BlueprintCallable)
    void OnCheckboxCheckStateChanged(bool bIsChecked);
    

    // Fix for true pure virtual functions not being implemented
};

