#pragma once
#include "CoreMinimal.h"
#include "ModioErrorCode.h"
#include "Blueprint/UserWidget.h"
#include "ModioUserWidgetBase.generated.h"

class UObject;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioUserWidgetBase : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRoutedSetDataSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRoutedLoadExternalData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bRoutedFinishLoadExternalData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UObject* DataSource;
    
public:
    UModioUserWidgetBase();

    UFUNCTION(BlueprintCallable)
    void SetDataSource(UObject* NewDataSource);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFinishLoadExternalData(FModioErrorCode ec);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDataSourceUpdated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnBeginLoadExternalData();
    
    UFUNCTION(BlueprintCallable)
    void LoadExternalData();
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishLoadExternalData(FModioErrorCode ec);
    
};

