#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioUIDataSourceWidget.h"
#include "ModioUIDialogButtonWidget.h"
#include "ModioUIStringInputWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioTermsLinksWidget.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioTermsLinksWidget : public UWidget, public IModioUIDialogButtonWidget, public IModioUIStringInputWidget, public IModioUIDataSourceWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ButtonStyle;
    
public:
    UModioTermsLinksWidget();


    // Fix for true pure virtual functions not being implemented
};

