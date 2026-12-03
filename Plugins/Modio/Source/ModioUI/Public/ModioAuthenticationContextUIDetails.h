#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioTerms.h"
#include "ModioUIAuthenticationProviderInfo.h"
#include "ModioAuthenticationContextUIDetails.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioAuthenticationContextUIDetails : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioAuthenticationContextUIDetails : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FModioTerms GetTerms();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FModioUIAuthenticationProviderInfo GetProviderInfo();
    
};

