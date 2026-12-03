#pragma once
#include "CoreMinimal.h"
#include "ModioImageWrapper.h"
#include "Components/Image.h"
#include "ModioImage.generated.h"

class UMaterialInstanceDynamic;
class UMaterialInterface;
class UTexture2DDynamic;

UCLASS(Blueprintable)
class MODIOUI_API UModioImage : public UImage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* CachedMaterial;
    
public:
    UModioImage();

    UFUNCTION(BlueprintCallable)
    void LoadImageFromFileWithMaterialAsync(FModioImageWrapper ImageLoader, UMaterialInterface* Material, FName ImageParameterName);
    
    UFUNCTION(BlueprintCallable)
    void LoadImageFromFileAsync(FModioImageWrapper ImageLoader);
    
protected:
    UFUNCTION(BlueprintCallable)
    void ImageLoadHandler(UTexture2DDynamic* Texture, UMaterialInterface* Material, FName ImageParameterName);
    
public:
    UFUNCTION(BlueprintCallable)
    void DisplayImageWithMaterial(UTexture2DDynamic* Texture, UMaterialInterface* Material, FName ImageParameterName);
    
};

