#pragma once
#include "CoreMinimal.h"
#include "ModioProceduralBrushParams.h"
#include "ModioUIColorRef.h"
#include "ModioCheckBoxMaterialParams.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioCheckBoxMaterialParams : public UModioProceduralBrushParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIColorRef InnerColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIColorRef TickColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIColorRef BorderColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTicked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableBorder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BorderRadius;
    
    UModioCheckBoxMaterialParams();

};

