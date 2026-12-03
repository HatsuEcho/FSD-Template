#pragma once
#include "CoreMinimal.h"
#include "Engine/AssetUserData.h"
#include "SVGConversionParams.h"
#include "MSDFAssetData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MSDFSUPPORT_API UMSDFAssetData : public UAssetUserData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSVGConversionParams ImportParameters;
    
    UMSDFAssetData();

};

