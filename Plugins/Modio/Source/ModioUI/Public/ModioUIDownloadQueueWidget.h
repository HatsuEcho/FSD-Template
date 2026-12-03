#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioOptionalUser.h"
#include "ModioUIDownloadQueueWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIDownloadQueueWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIDownloadQueueWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RefreshDownloadQueue();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisplayUserInfo(FModioOptionalUser NewUser);
    
};

