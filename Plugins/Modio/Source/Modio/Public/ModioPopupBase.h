#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ModioPopupBase.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MODIO_API UModioPopupBase : public UUserWidget {
    GENERATED_BODY()
public:
    UModioPopupBase();

};

