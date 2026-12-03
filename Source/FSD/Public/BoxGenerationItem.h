#pragma once
#include "CoreMinimal.h"
#include "GenerationItem.h"
#include "BoxGenerationItem.generated.h"

class UBoxGenerationComponent;

UCLASS(Blueprintable)
class FSD_API ABoxGenerationItem : public AGenerationItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxGenerationComponent* BoxComponent;
    
    ABoxGenerationItem(const FObjectInitializer& ObjectInitializer);

};

