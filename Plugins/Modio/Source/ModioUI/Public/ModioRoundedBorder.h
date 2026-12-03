#pragma once
#include "CoreMinimal.h"
#include "ModioRetainerBox.h"
#include "ModioUIStyleRef.h"
#include "ModioRoundedBorder.generated.h"

class UMaterialInterface;

UCLASS(Blueprintable)
class MODIOUI_API UModioRoundedBorder : public UModioRetainerBox {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UMaterialInterface> RetainerMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef BorderStyle;
    
    UModioRoundedBorder();

};

