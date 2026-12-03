#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModioModBrowserParams.generated.h"

class UModioFeaturedCategoryParams;

UCLASS(Blueprintable)
class MODIOUI_API UModioModBrowserParams : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioFeaturedCategoryParams* PrimaryCategoryParams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UModioFeaturedCategoryParams*> AdditionalCategoryParams;
    
    UModioModBrowserParams();

};

