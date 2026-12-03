#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "ModioUIMenuCommandList.h"
#include "ModioUIStyleRef.h"
#include "ModioUIPopupMenuContentWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIPopupMenuContentWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIPopupMenuContentWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetStyle(const FModioUIStyleRef& StyleRef);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetMenuEntries(const FModioUIMenuCommandList& Entries);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetDesiredSize(const FVector2D& DesiredSize);
    
};

