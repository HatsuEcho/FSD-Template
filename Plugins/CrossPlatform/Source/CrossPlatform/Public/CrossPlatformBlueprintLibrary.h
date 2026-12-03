#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ECrossplayState.h"
#include "CrossPlatformBlueprintLibrary.generated.h"

UCLASS(Blueprintable)
class CROSSPLATFORM_API UCrossPlatformBlueprintLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UCrossPlatformBlueprintLibrary();

private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCrossplayOptionsRequired();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCrossplayOptionalPlatform();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCrossplayEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetPlatformTitleForState(ECrossplayState InState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetPlatformDescriptionForState(ECrossplayState InState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetPlatformCrossplayDescriptionTitle();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FText GetPlatformCrossplayDescription();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ECrossplayState GetCurrentCrossplayState();
    
    UFUNCTION(BlueprintCallable)
    static void EpicAccountServicesSelected();
    
    UFUNCTION(BlueprintCallable)
    static void DisableCrossplayOptionSelected();
    
    UFUNCTION(BlueprintCallable)
    static void CrossplayOptionSelected();
    
};

