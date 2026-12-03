#pragma once
#include "CoreMinimal.h"
#include "Types/SlateEnums.h"
#include "Components/SizeBox.h"
#include "ModioSizeBox.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioSizeBox : public USizeBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EHorizontalAlignment> HAlign;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EVerticalAlignment> VAlign;
    
public:
    UModioSizeBox();

};

