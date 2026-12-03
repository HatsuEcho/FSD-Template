#pragma once
#include "CoreMinimal.h"
#include "Components/TreeView.h"
#include "ModioTreeView.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioTreeView : public UTreeView {
    GENERATED_BODY()
public:
    UModioTreeView(const FObjectInitializer& ObjectInitializer);

};

