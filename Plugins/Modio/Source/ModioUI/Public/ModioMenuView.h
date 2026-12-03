#pragma once
#include "CoreMinimal.h"
#include "ModioUserWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioMenuView.generated.h"

class UUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioMenuView : public UModioUserWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* CachedMenuTitleContentWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText MenuName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> TitleContentClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldShowTopNavBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldShowBackButton;
    
public:
    UModioMenuView();

};

