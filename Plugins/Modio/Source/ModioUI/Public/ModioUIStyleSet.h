#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Styling/SlateBrush.h"
#include "ModioComboBoxStyle.h"
#include "ModioMenuBackgroundProvider.h"
#include "ModioUIColorRef.h"
#include "ModioUIMaterialRef.h"
#include "ModioUIStyleRefSerializer.h"
#include "Templates/SubclassOf.h"
#include "ModioUIStyleSet.generated.h"

class UMaterialInterface;
class UModioColorPresets;
class UModioMaterialData;
class UModioNamedGlyphsDataAsset;
class UModioWidgetStyleData;
class UUserWidget;

UCLASS(Blueprintable)
class MODIOUI_API UModioUIStyleSet : public UDataAsset, public IModioUIStyleRefSerializer, public IModioMenuBackgroundProvider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DefaultBackgroundMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> HideCursorWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioColorPresets* ColorPresetsData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FModioUIColorRef> SerializedColors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FModioUIMaterialRef> SerializedMaterials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FName> PropertyPathToColorPresetMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModioWidgetStyleData*> WidgetStyleAssets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FSlateBrush> NamedBrushes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioNamedGlyphsDataAsset* NamedGlyphsAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, UMaterialInterface*> MaterialInstanceCache;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioComboBoxStyle DefaultComboBoxStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioMaterialData* MaterialData;
    
    UModioUIStyleSet();


    // Fix for true pure virtual functions not being implemented
};

