#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioUIDataSourceWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioModUninstallHeaderWidget.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioModUninstallHeaderWidget : public UWidget, public IModioUIDataSourceWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef Style;
    
public:
    UModioModUninstallHeaderWidget();


    // Fix for true pure virtual functions not being implemented
};

