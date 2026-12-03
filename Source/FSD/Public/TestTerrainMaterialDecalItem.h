#pragma once
#include "CoreMinimal.h"
#include "DecalData.h"
#include "TestTerrainMaterialDecalItem.generated.h"

class UTerrainMaterial;

USTRUCT(BlueprintType)
struct FSD_API FTestTerrainMaterialDecalItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTerrainMaterial*> Materials;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDecalData> Decals;
    
    FTestTerrainMaterialDecalItem();
};

