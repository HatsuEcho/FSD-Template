#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ModioTerms.h"
#include "ModioAuthenticationContextUIDetails.h"
#include "ModioUIAuthenticationProviderInfo.h"
#include "ModioAuthenticationContextUI.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioAuthenticationContextUI : public UObject, public IModioAuthenticationContextUIDetails {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioTerms Terms;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIAuthenticationProviderInfo ProviderInfo;
    
    UModioAuthenticationContextUI();


    // Fix for true pure virtual functions not being implemented
};

