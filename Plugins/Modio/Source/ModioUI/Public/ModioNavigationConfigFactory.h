#pragma once
#include "CoreMinimal.h"
#include "ModioNavigationConfigFactoryBase.h"
#include "ModioNavigationConfigFactory.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioNavigationConfigFactory : public UModioNavigationConfigFactoryBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTabNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bKeyNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAnalogNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnalogNavigationHorizontalThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnalogNavigationVerticalThreshold;
    
public:
    UModioNavigationConfigFactory();

};

