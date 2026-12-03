#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioUIUserStringListEntry.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIUserStringListEntry : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIUserStringListEntry : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetListItemString(const FString& inString);
    
};

