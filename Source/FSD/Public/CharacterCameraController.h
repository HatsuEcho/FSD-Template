#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "CharacterCameraController.generated.h"

class APlayerCharacter;
class UCameraComponent;

UCLASS(Blueprintable, MinimalAPI, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UCharacterCameraController : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartFOV;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float targetFov;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetFOVSpeed;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* Camera;
    
public:
    FSD_API UCharacterCameraController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    FSD_API void ResetFOV(float FadeSpeed);
    
    UFUNCTION(BlueprintCallable)
    FSD_API void FOVChanged(float NewFOV);
    
    UFUNCTION(BlueprintCallable)
    FSD_API void FadeToFOVRelative(float NewTargetFov, float FadeSpeed);
    
    UFUNCTION(BlueprintCallable)
    FSD_API void FadeToFOV(float NewTargetFov, float FadeSpeed);
    
};

