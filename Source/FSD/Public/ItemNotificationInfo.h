#pragma once
#include "CoreMinimal.h"
#include "ItemNotificationInfo.generated.h"

USTRUCT(BlueprintType)
struct FSD_API FItemNotificationInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NotificationFlags;
    
    FItemNotificationInfo();
};

