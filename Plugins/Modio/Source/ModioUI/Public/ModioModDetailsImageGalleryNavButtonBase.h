#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateColor.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUserWidgetBase.h"
#include "ModioModDetailsImageGalleryNavButtonBase.generated.h"

class UMaterialInterface;
class UModioImage;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModDetailsImageGalleryNavButtonBase : public UModioUserWidgetBase, public IUserObjectListEntry {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* Image;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UMaterialInterface> SpecifiedMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateColor UnselectedColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateColor SelectedColor;
    
public:
    UModioModDetailsImageGalleryNavButtonBase();


    // Fix for true pure virtual functions not being implemented
};

