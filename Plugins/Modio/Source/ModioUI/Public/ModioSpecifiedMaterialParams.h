#pragma once
#include "CoreMinimal.h"
#include "ModioProceduralBrushParams.h"
#include "ModioSpecifiedMaterialParams.generated.h"

class UMaterialInterface;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioSpecifiedMaterialParams : public UModioProceduralBrushParams {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* SpecifiedMaterial;
    
public:
    UModioSpecifiedMaterialParams();

};

