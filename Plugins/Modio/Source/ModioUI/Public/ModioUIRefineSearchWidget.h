#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ModioFilterParams.h"
#include "ModioUIRefineSearchWidget.generated.h"

UINTERFACE(Blueprintable)
class MODIOUI_API UModioUIRefineSearchWidget : public UInterface {
    GENERATED_BODY()
};

class MODIOUI_API IModioUIRefineSearchWidget : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RefreshTags();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void NotifySettingsChanged(const FModioFilterParams& SearchSettings);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TArray<FString> GetSelectedTagValues();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetSearchString();
    
};

