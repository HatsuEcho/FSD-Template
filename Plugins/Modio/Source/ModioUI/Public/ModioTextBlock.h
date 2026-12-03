#pragma once
#include "CoreMinimal.h"
#include "Components/TextBlock.h"
#include "ModioUIStyleRef.h"
#include "ModioTextBlock.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioTextBlock : public UTextBlock {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef StyleRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideGlobalStyle;
    
public:
    UModioTextBlock();

};

