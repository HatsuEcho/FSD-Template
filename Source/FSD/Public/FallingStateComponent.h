#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/NetSerialization.h"
#include "CharacterStateComponent.h"
#include "FallingStateComponent.generated.h"

class UDialogDataAsset;
class UFSDPhysicalMaterial;
class UUseAnimationSetting;

UCLASS(Blueprintable, MinimalAPI, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UFallingStateComponent : public UCharacterStateComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FallDamageStartVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FallDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AutoClimbMinDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AutoClimbLookForwardDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxClimbHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinClimbHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CapsuleCheckZOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinInputDotProduct;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpZVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DebugAutoClimb;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDialogDataAsset* FallingShout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ShoutAfterDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUseAnimationSetting* ClimbUseSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverBootAirFriction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverBootAirControl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverBootGravityScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDialogDataAsset* ShoutHoverBootsBegin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverBootActivateDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_HoverBootsActive, meta=(AllowPrivateAccess=true))
    bool bHoverBootsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverBootMaxDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D JumpBootsVelocityWindow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpBootsZVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool JumpBootsActive;
    
public:
    FSD_API UFallingStateComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ShowJumpBootsActivation();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    FSD_API void Server_TakeFallDamage(float amount);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    FSD_API void Server_SetJumpPressed(bool Pressed);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    FSD_API void Server_SetHoverBootsPressed(bool IsPressed);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable)
    FSD_API void Server_SetFallVelocity(float Velocity);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    FSD_API void Server_ClimbLedge(bool shouldPlayAnimation);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    FSD_API void Server_ActivateJumpBoots();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceiveHoverBootsTick(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FSD_API void ReceiveHoverBootsActiveChanged(bool IsActive);
    
    UFUNCTION(BlueprintCallable)
    FSD_API void OnRep_HoverBootsActive();
    
    UFUNCTION(BlueprintCallable)
    FSD_API void JumpReleased();
    
    UFUNCTION(BlueprintCallable)
    FSD_API void JumpPressed();
    
    UFUNCTION(BlueprintCallable)
    FSD_API void HoverBootsReleased();
    
    UFUNCTION(BlueprintCallable)
    FSD_API void HoverBootsPressed();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    FSD_API void All_ShowJumpBootsActivation();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    FSD_API void All_ShowFallImpact(UFSDPhysicalMaterial* PhysMat, const FVector_NetQuantize& Location);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    FSD_API void All_ShowClimbLedge();
    
};

