#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "CountDownFloat.h"
#include "EDrinkableAlcoholStrength.h"
#include "EIntoxicationState.h"
#include "LerpingPercent.h"
#include "CharacterIntoxicationComponent.generated.h"

class APlayerCharacter;
class UCurveFloat;
class UDrinkableDataAsset;

UCLASS(Blueprintable, MinimalAPI, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UCharacterIntoxicationComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPassOutDrunkSignature, APlayerCharacter*, Player);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FIntoxicationProgressSignature, APlayerCharacter*, Player, float, Progress);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIntoxicationProgressSignature OnIntoxicationChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPassOutDrunkSignature OnPassOutDrunk;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APlayerCharacter* Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EIntoxicationState CurrentState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FLerpingPercent IntoxicationPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float IntoxicationLerpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float TimeDrunk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCountDownFloat SoberingUpCoolDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 SoberingPercent;
    
public:
    FSD_API UCharacterIntoxicationComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceiveStateChange(EIntoxicationState NewState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceivePassOutDrunk();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceiveDrunkTick(float DeltaTime, float DrunkTime);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceiveDrunkEnd();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceiveDrunkBegin();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API bool IsPassOutDrunk() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API bool IsOnSpaceRig() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API bool IsLocallyControlled() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API bool IsDrunk() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API bool HasAuthority() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API float GetSoberingUpCoolDown() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API float GetIntoxicationProgressMapped(UCurveFloat* Curve) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSD_API float GetIntoxicationProgress() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FSD_API int32 GetAlcoholPct(EDrinkableAlcoholStrength Strength) const;
    
public:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    FSD_API void Consume(UDrinkableDataAsset* Drinkable);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    FSD_API void ClearIntoxication();
    
};

