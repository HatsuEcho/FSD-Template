#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "PlagueCleaning.generated.h"

class UInfectionPointCleaningComponent;

UINTERFACE(Blueprintable)
class FSD_API UPlagueCleaning : public UInterface {
    GENERATED_BODY()
};

class FSD_API IPlagueCleaning : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UInfectionPointCleaningComponent* GetCleaningPoints(FVector fromLocation);
    
};

