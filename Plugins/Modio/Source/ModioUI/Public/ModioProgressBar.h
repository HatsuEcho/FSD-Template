#pragma once
#include "CoreMinimal.h"
#include "Components/ProgressBar.h"
#include "ModioUIStyleRef.h"
#include "ModioProgressBar.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioProgressBar : public UProgressBar {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef StyleRef;
    
public:
    UModioProgressBar();

    UFUNCTION(BlueprintCallable)
    void SetStyleRef(FModioUIStyleRef NewStyle);
    
};

