#pragma once
#include "CoreMinimal.h"
#include "Components/SlateWrapperTypes.h"
#include "Components/TileView.h"
#include "ModioTileView.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioTileView : public UTileView {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowPartialItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CenterPanelItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bZoomSelectedEntryWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESlateVisibility ScrollbarVisibility;
    
public:
    UModioTileView(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetCenterPanelItems(bool bCenterPanelItems);
    
    UFUNCTION(BlueprintCallable)
    void SetAllowPartialItems(bool bAllowPartialItems);
    
};

