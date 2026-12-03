#pragma once
#include "CoreMinimal.h"
#include "HUDVisibilityRegisteredWidget.generated.h"

class UWidget;

USTRUCT(BlueprintType)
struct FSD_API FHUDVisibilityRegisteredWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UWidget> Widget;
    
    FHUDVisibilityRegisteredWidget();
};

