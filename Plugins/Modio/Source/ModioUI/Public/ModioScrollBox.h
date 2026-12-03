#pragma once
#include "CoreMinimal.h"
#include "Components/ScrollBox.h"
#include "EModioScrollBoxBarAlignment.h"
#include "ModioScrollBox.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioScrollBox : public UScrollBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioScrollBoxBarAlignment ScrollBarAlignment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AdditionalPadding;
    
public:
    UModioScrollBox();

};

