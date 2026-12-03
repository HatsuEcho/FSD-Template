#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "UGCLatentActionManager.generated.h"

class UModioModInfoWrapper;
class UModioTermsWrapper;
class UTexture2DDynamic;

UCLASS(Blueprintable)
class SIMPLEUGC_API UUGCLatentActionManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<int64, UTexture2DDynamic*> ModioModThumbnails;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UModioTermsWrapper> LatestModioTermsAndConditions;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<int64, UModioModInfoWrapper*> ModioModMetaDatas;
    
    UUGCLatentActionManager();

    UFUNCTION(BlueprintCallable)
    void RemoveTermsAndConditionLatent();
    
    UFUNCTION(BlueprintPure)
    UModioModInfoWrapper* GetCachedModioModMetaData(int64 ModId);
    
};

