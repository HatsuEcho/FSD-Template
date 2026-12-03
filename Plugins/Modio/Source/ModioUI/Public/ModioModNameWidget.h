#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "ModioUIDataSourceWidget.h"
#include "ModioUIStyleRef.h"
#include "ModioModNameWidget.generated.h"

class UObject;

UCLASS(Blueprintable)
class MODIOUI_API UModioModNameWidget : public UWidget, public IModioUIDataSourceWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef Style;
    
public:
    UModioModNameWidget();


    // Fix for true pure virtual functions not being implemented
};

