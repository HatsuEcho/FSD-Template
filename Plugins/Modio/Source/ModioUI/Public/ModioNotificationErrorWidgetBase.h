#pragma once
#include "CoreMinimal.h"
#include "ModioNotificationWidgetBase.h"
#include "ModioNotificationErrorWidgetBase.generated.h"

class UModioImage;
class UModioRichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioNotificationErrorWidgetBase : public UModioNotificationWidgetBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* StatusColorBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* StatusIndicator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* NotificationTitle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* NotificationMessage;
    
public:
    UModioNotificationErrorWidgetBase();

};

