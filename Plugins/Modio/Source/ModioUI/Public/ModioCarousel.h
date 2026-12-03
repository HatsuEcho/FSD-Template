#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "Templates/SubclassOf.h"
#include "ModioCarousel.generated.h"

class UModioModInfoUI;
class UUserWidget;

UCLASS(Blueprintable)
class MODIOUI_API UModioCarousel : public UWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UUserWidget*> EntryWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModioModInfoUI*> ModsToDisplay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> EntryWidgetClass;
    
public:
    UModioCarousel();

};

