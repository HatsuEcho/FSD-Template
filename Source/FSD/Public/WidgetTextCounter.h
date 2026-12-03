#pragma once
#include "CoreMinimal.h"
#include "WidgetTextCounter.generated.h"

class UTextBlock;

USTRUCT(BlueprintType)
struct FSD_API FWidgetTextCounter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UTextBlock> Widget;
    
    FWidgetTextCounter();
};

