#pragma once
#include "CoreMinimal.h"
#include "WidgetMover.generated.h"

class UWidget;

USTRUCT(BlueprintType)
struct FSD_API FWidgetMover {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> Widget;
    
    FWidgetMover();
};

