#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioMenuBackgroundProvider.generated.h"

class UMaterialInterface;

UINTERFACE(Blueprintable)
class MODIOUI_API UModioMenuBackgroundProvider : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioMenuBackgroundProvider : public IInterface {
    GENERATED_BODY()
public:
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UMaterialInterface* GetBackgroundMaterial();
    
};

