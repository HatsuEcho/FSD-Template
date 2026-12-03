#pragma once
#include "CoreMinimal.h"
#include "ModioProceduralBrushParams.h"
#include "ModioNamedGlyphMaterialParams.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioNamedGlyphMaterialParams : public UModioProceduralBrushParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GlyphName;
    
    UModioNamedGlyphMaterialParams();

protected:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetValidGlyphNames();
    
};

