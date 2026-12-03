#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioUIStyleRef.h"
#include "ModioLogoWidget.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioLogoWidget : public UWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef StyleRef;
    
public:
    UModioLogoWidget();

};

