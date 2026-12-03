#pragma once
#include "CoreMinimal.h"
#include "ModioModTileBase.h"
#include "ModioFeaturedMod.generated.h"

class UModioImage;
class UModioPopupMenu;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioFeaturedMod : public UModioModTileBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioPopupMenu* MoreOptionsMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* TileActiveFrame;
    
public:
    UModioFeaturedMod();

protected:
    UFUNCTION(BlueprintCallable)
    void SubmitPositiveRating();
    
    UFUNCTION(BlueprintCallable)
    void SubmitNegativeRating();
    
    UFUNCTION(BlueprintCallable)
    void SubmitModReport();
    
    UFUNCTION(BlueprintCallable)
    void NativeMoreOptionsClicked();
    
};

