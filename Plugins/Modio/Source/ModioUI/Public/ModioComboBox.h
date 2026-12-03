#pragma once
#include "CoreMinimal.h"
#include "Types/SlateEnums.h"
#include "Components/ComboBox.h"
#include "ModioComboBox.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioComboBox : public UComboBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EMenuPlacement> MenuPlacement;
    
public:
    UModioComboBox();

};

