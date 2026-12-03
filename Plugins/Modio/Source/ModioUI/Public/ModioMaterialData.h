#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModioMaterialData.generated.h"

class UMaterialInterface;
class UModioCheckBoxMaterialParams;
class UModioProceduralBrushParams;
class UModioRoundedRectangleMaterialParams;

UCLASS(Blueprintable)
class MODIOUI_API UModioMaterialData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UModioProceduralBrushParams*> NamedBrushMaterialsNew;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UModioRoundedRectangleMaterialParams*> RoundedRectangleParams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UModioCheckBoxMaterialParams*> CheckBoxMaterialParams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DefaultRoundedRectangleMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DefaultCheckboxMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* PngGlyphMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DefaultGlyphMaterial;
    
    UModioMaterialData();

};

