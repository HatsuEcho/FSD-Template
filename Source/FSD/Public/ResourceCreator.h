#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ResourceCreator.generated.h"

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class FSD_API UResourceCreator : public UDataAsset {
    GENERATED_BODY()
public:
    UResourceCreator();

};

