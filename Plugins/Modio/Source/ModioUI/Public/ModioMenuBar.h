#pragma once
#include "CoreMinimal.h"
#include "ModioUserWidgetBase.h"
#include "ModioMenuBar.generated.h"

class UModioRichTextButton;
class UModioUserProfileButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioMenuBar : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* SearchButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* BackButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioUserProfileButton* UserProfileButton;
    
public:
    UModioMenuBar();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSearchClicked();
    
    UFUNCTION(BlueprintCallable)
    void OnBackClicked();
    
};

