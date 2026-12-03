#pragma once
#include "CoreMinimal.h"
#include "ModioUserWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioTagListWidgetBase.generated.h"

class UModioRichTextBlock;
class UModioTagSelectorWidgetBase;
class UScrollBox;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioTagListWidgetBase : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* CategoryTextBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* SelectorListScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioTagSelectorWidgetBase> TagSelectorListTemplate;
    
    UModioTagListWidgetBase();

    UFUNCTION(BlueprintCallable)
    TArray<FString> GetSelectedTags();
    
    UFUNCTION(BlueprintCallable)
    void ClearSelectedTags();
    
};

