#pragma once
#include "CoreMinimal.h"
#include "ModioModPropertyInspectorBase.h"
#include "ModioRichTextStyle.h"
#include "ModioUIStyleRef.h"
#include "ModioModDetailsPropertyInspector.generated.h"

class UModioGridPanel;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioModDetailsPropertyInspector : public UModioModPropertyInspectorBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioGridPanel* PropertyGrid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText LastUpdatedFormat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef PropertyNameTextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultPropertyNameStyleName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef PropertyValueTextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultPropertyValueStyleName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef FillerTextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FillerStyleName;
    
public:
    UModioModDetailsPropertyInspector();

protected:
    UFUNCTION(BlueprintCallable)
    FModioRichTextStyle GetTextStyle(FModioUIStyleRef TextStyle);
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetPropertyValueStyleNames() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetPropertyNameStyleNames() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetFillerStyleNames() const;
    
};

