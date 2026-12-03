#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ModioUIMaterialRef.h"
#include "ModioUIPopupMenuContentWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioDefaultPopupMenuContent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDefaultPopupMenuContent : public UUserWidget, public IModioUIPopupMenuContentWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef BorderStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIMaterialRef RetainerMaterial;
    
public:
    UModioDefaultPopupMenuContent();


    // Fix for true pure virtual functions not being implemented
};

