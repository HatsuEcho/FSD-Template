#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ModioProceduralBrushParams.generated.h"

class UMaterialInterface;

UCLASS(Abstract, Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioProceduralBrushParams : public UObject {
    GENERATED_BODY()
public:
    UModioProceduralBrushParams();

    UFUNCTION(BlueprintCallable)
    UMaterialInterface* GetMaterialInstance();
    
};

