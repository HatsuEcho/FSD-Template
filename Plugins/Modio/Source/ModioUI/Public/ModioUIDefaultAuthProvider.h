#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ModioUIAuthenticationDataProvider.h"
#include "ModioUIDefaultAuthProvider.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioUIDefaultAuthProvider : public UObject, public IModioUIAuthenticationDataProvider {
    GENERATED_BODY()
public:
    UModioUIDefaultAuthProvider();


    // Fix for true pure virtual functions not being implemented
};

