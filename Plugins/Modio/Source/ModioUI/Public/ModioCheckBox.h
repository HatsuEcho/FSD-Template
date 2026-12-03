#pragma once
#include "CoreMinimal.h"
#include "Components/CheckBox.h"
#include "ModioUIStyleRef.h"
#include "ModioCheckBox.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioCheckBox : public UCheckBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText LabelText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef CheckBoxStyle;
    
public:
    UModioCheckBox();

};

