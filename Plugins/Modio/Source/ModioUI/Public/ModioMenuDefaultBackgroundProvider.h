#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ModioMenuBackgroundProvider.h"
#include "ModioMenuDefaultBackgroundProvider.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioMenuDefaultBackgroundProvider : public UObject, public IModioMenuBackgroundProvider {
    GENERATED_BODY()
public:
    UModioMenuDefaultBackgroundProvider();


    // Fix for true pure virtual functions not being implemented
};

