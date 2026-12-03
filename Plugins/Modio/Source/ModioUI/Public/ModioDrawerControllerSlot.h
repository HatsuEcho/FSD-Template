#pragma once
#include "CoreMinimal.h"
#include "Types/SlateEnums.h"
#include "Components/OverlaySlot.h"
#include "EModioDrawerControllerSlotEdge.h"
#include "ModioDrawerControllerSlot.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioDrawerControllerSlot : public UOverlaySlot {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioDrawerControllerSlotEdge Edge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EHorizontalAlignment> DrawerHorizontalAlignment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EVerticalAlignment> DrawerVerticalAlignment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExpanded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnimationTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentAnimationProgress;
    
public:
    UModioDrawerControllerSlot();

};

