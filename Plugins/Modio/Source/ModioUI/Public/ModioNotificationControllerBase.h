#pragma once
#include "CoreMinimal.h"
#include "ModioNotificationParams.h"
#include "ModioUINotificationController.h"
#include "ModioUserWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioNotificationControllerBase.generated.h"

class IModioUINotification;
class UModioUINotification;
class UUserWidget;
class UVerticalBox;
class UWidget;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class MODIOUI_API UModioNotificationControllerBase : public UModioUserWidgetBase, public IModioUINotificationController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxNotificationsOnScreen;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> ErrorNotificationClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* NotificationList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> RecentMessages;
    
public:
    UModioNotificationControllerBase();

protected:
    UFUNCTION(BlueprintCallable)
    void OnNotificationExpired(UWidget* Notification);
    

    // Fix for true pure virtual functions not being implemented
    UFUNCTION()
    void HandleDisplayNotificationWidget(TScriptInterface<IModioUINotification>& Notification) override PURE_VIRTUAL(HandleDisplayNotificationWidget,);
    
    UFUNCTION()
    void HandleDisplayNotificationParams(const FModioNotificationParams& Params) override PURE_VIRTUAL(HandleDisplayNotificationParams,);
    
    UFUNCTION()
    void HandleDisplayManual(const FText& Title, const FText& Message, bool bIsError) override PURE_VIRTUAL(HandleDisplayManual,);
    
};

