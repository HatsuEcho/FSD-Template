#pragma once
#include "CoreMinimal.h"
#include "Types/SlateEnums.h"
#include "Components/OverlaySlot.h"
#include "EModioNotificationControllerSlotEdge.h"
#include "ModioNotificationControllerSlot.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioNotificationControllerSlot : public UOverlaySlot {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioNotificationControllerSlotEdge Edge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EHorizontalAlignment> NotificationHorizontalAlignment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EVerticalAlignment> NotificationVerticalAlignment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float VisibleDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExpanded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnimationTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentAnimationProgress;
    
public:
    UModioNotificationControllerSlot();

};

