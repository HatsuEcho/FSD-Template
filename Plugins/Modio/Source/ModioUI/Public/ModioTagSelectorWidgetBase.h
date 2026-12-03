#pragma once
#include "CoreMinimal.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUserWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioTagSelectorWidgetBase.generated.h"

class UModioButton;
class UModioImage;
class UModioInputBindingImage;
class UModioRichTextBlock;
class UModioSelectableTag;
class UModioTagInfoUI;
class UVerticalBox;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioTagSelectorWidgetBase : public UModioUserWidgetBase, public IUserObjectListEntry {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioTagInfoUI* CachedTagInfo;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* TagCategoryLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* TagCategoryCollapseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* TagCategoryCollapseImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioInputBindingImage* TagCategoryInputHint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* CategoryVerticalBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioSelectableTag> TagWidgetTemplate;
    
    UModioTagSelectorWidgetBase();

protected:
    UFUNCTION(BlueprintCallable)
    void OnCheckboxChecked(UModioSelectableTag* SourceTag, bool bIsChecked);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnCategoryCollapseToggled();
    

    // Fix for true pure virtual functions not being implemented
};

