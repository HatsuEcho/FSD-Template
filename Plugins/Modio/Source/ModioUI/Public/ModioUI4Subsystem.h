#pragma once
#include "CoreMinimal.h"
#include "Subsystems/EngineSubsystem.h"
#include "InputCoreTypes.h"
#include "EModioUIInputMode.h"
#include "ModioUI4Subsystem.generated.h"

class UMaterialInterface;
class UModioUIStyleSet;
class UTexture2D;
class UWidget;

UCLASS(Blueprintable)
class MODIOUI_API UModioUI4Subsystem : public UEngineSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioUIStyleSet* LoadedDefaultStyleSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* CurrentFocusTarget;
    
public:
    UModioUI4Subsystem();

    UFUNCTION(BlueprintCallable)
    void SetCurrentFocusTarget(UWidget* CurrentTarget);
    
    UFUNCTION(BlueprintCallable)
    void HandleOnGlobalMouseClick();
    
    UFUNCTION(BlueprintCallable)
    void HandleInputModeChanged(EModioUIInputMode NewDevice);
    
    UFUNCTION(BlueprintCallable)
    FText GetLocalizedTag(const FString& InTag);
    
    UFUNCTION(BlueprintCallable)
    UTexture2D* GetInputGlyphTextureForInputType(FKey VirtualInput, EModioUIInputMode InputType);
    
    UFUNCTION(BlueprintCallable)
    UMaterialInterface* GetInputGlyphMaterialForInputType(FKey VirtualInput, EModioUIInputMode InputType);
    
    UFUNCTION(BlueprintCallable)
    UModioUIStyleSet* GetDefaultStyleSet();
    
    UFUNCTION(BlueprintCallable)
    UWidget* GetCurrentFocusTarget();
    
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetAllNamedStyleNames();
    
};

