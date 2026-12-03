#pragma once
#include "CoreMinimal.h"
#include "EModioAuthenticationProvider.h"
#include "ModioUIAuthenticationProviderInfo.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioUIAuthenticationProviderInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsEmailAuthentication;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioAuthenticationProvider ProviderID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ProviderUILabel;
    
    FModioUIAuthenticationProviderInfo();
};

