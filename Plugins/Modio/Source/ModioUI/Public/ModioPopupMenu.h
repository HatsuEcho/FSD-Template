#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "Framework/Text/TextLayout.h"
#include "Components/MenuAnchor.h"
#include "ModioUIMenuCommandList.h"
#include "ModioUIStyleRef.h"
#include "Templates/SubclassOf.h"
#include "ModioPopupMenu.generated.h"

class UModioRichTextButton;
class UUserWidget;

UCLASS(Blueprintable)
class MODIOUI_API UModioPopupMenu : public UMenuAnchor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ButtonLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ETextJustify::Type> ButtonLabelJustification;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* CurrentContent;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* MenuButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ButtonStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef PopupMenuStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> MenuContentWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey KeyForInputHint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPaintOverCurrentUI;
    
    UModioPopupMenu();

    UFUNCTION(BlueprintCallable)
    void SetMenuEntries(FModioUIMenuCommandList Entries);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleButtonClicked();
    
    UFUNCTION(BlueprintCallable)
    UUserWidget* GeneratePopupMenuContent();
    
};

