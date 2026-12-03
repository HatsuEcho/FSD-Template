#pragma once
#include "CoreMinimal.h"
#include "ModioModID.h"
#include "UGCPackage.h"
#include "UGCPackage_Windows.generated.h"

UCLASS(Blueprintable)
class SIMPLEUGC_API UUGCPackage_Windows : public UUGCPackage {
    GENERATED_BODY()
public:
    UUGCPackage_Windows();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FModioModID GetID();
    
};

