#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UINotificationItem.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FUINotificationItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGuid> NotificationIDs;
    
    FUINotificationItem();
};

