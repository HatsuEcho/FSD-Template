#pragma once
#include "CoreMinimal.h"
#include "ItemPreviewUpgradeMaterial.generated.h"

class UItemUpgrade;
class UMaterialInterface;

USTRUCT(BlueprintType)
struct FSD_API FItemPreviewUpgradeMaterial {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemUpgrade* Upgrade;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MaterialSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* Material;
    
    FItemPreviewUpgradeMaterial();
};

