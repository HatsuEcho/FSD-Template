#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "SpawnReleasedActor.generated.h"

class AActor;

UINTERFACE(Blueprintable)
class FSD_API USpawnReleasedActor : public UInterface {
    GENERATED_BODY()
};

class FSD_API ISpawnReleasedActor : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnSpawnRelease_Released();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnSpawnRelease_Attached(AActor* Parent);
    
};

