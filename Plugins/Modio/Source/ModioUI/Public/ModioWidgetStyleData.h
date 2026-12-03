#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ModioWidgetStyleData.generated.h"

class USlateWidgetStyleContainerBase;

UCLASS(Blueprintable)
class MODIOUI_API UModioWidgetStyleData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, USlateWidgetStyleContainerBase*> WidgetStyles;
    
    UModioWidgetStyleData();

};

