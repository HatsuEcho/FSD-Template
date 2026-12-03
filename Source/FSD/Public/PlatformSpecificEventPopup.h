#pragma once
#include "CoreMinimal.h"
#include "EFSDTargetPlatform.h"
#include "PlatformSpecificEventPopup.generated.h"

class UFSDEventPopupWidget;

USTRUCT(BlueprintType)
struct FSD_API FPlatformSpecificEventPopup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFSDTargetPlatform TargetPlatform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UFSDEventPopupWidget> PopupWidget;
    
    FPlatformSpecificEventPopup();
};

