#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Layout/Geometry.h"
#include "Input/Events.h"
#include "Components/Widget.h"
#include "ModioModTileBase.h"
#include "OnModTileDetailsClickedDelegate.h"
#include "OnModTileReportClickedDelegate.h"
#include "ModioModTile.generated.h"

class UModioImage;
class UModioPopupMenu;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModTile : public UModioModTileBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioPopupMenu* MoreOptionsMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText MoreOptionsLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* TileActiveFrame;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModTileDetailsClicked OnDetailsClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModTileReportClicked OnReportClicked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TruncateDivider;
    
    UModioModTile();

protected:
    UFUNCTION(BlueprintCallable)
    void SubmitPositiveRating();
    
    UFUNCTION(BlueprintCallable)
    void SubmitNegativeRating();
    
    UFUNCTION(BlueprintCallable)
    void SubmitModReport();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetSizeOverride(FVector2D NewSize);
    
protected:
    UFUNCTION(BlueprintCallable)
    FEventReply OnThumbnailMouseDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    
    UFUNCTION(BlueprintCallable)
    void NativeReportClicked();
    
    UFUNCTION(BlueprintCallable)
    void NativeMoreOptionsClicked();
    
};

