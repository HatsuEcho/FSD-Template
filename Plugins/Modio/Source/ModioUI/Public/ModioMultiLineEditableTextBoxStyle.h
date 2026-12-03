#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateTypes.h"
#include "ModioUIStyleRef.h"
#include "ModioMultiLineEditableTextBoxStyle.generated.h"

USTRUCT(BlueprintType)
struct MODIOUI_API FModioMultiLineEditableTextBoxStyle : public FEditableTextBoxStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef ModioTextStyle;
    
    FModioMultiLineEditableTextBoxStyle();
};

