#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/Interface.h"
#include "EMinersManualSection.h"
#include "EMinersManualSinglePage.h"
#include "MinersManualHandler.generated.h"

UINTERFACE(Blueprintable)
class FSD_API UMinersManualHandler : public UInterface {
    GENERATED_BODY()
};

class FSD_API IMinersManualHandler : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OpenMinersManualPage(EMinersManualSinglePage page);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OpenMinersManualFromID(EMinersManualSection Section, const FGuid& ID);
    
};

