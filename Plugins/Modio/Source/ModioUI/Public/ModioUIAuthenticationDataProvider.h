#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EModioAuthenticationProvider.h"
#include "ModioAuthenticationParams.h"
#include "ModioUIAuthenticationProviderInfo.h"
#include "ModioUIAuthenticationDataProvider.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIAuthenticationDataProvider : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIAuthenticationDataProvider : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldOfferEmailAuthentication();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TArray<FModioUIAuthenticationProviderInfo> GetAuthenticationTypes();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FModioAuthenticationParams GetAuthenticationParams(EModioAuthenticationProvider Provider);
    
};

