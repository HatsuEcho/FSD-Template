#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ModioUIMenuEntry.h"
#include "ModioUICommandInfoLibrary.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioUICommandInfoLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UModioUICommandInfoLibrary();

    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry ReportCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry RefineSearchCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry RateUpCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry RateDownCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry PreviousPageCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry NextPageCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry MoreOptionsCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry LogOutCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry DownloadQueueCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry ConfirmCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry CollapseCommand();
    
    UFUNCTION(BlueprintCallable)
    static FModioUIMenuEntry BackCommand();
    
};

