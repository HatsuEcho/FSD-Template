#pragma once
#include "CoreMinimal.h"
#include "WidgetFade.generated.h"

class UUserWidget;

USTRUCT(BlueprintType)
struct FSD_API FWidgetFade {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UUserWidget> Widget;
    
    FWidgetFade();
};

