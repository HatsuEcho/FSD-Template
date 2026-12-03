#pragma once
#include "CoreMinimal.h"
#include "AssetsToLoadSettings.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSD_API FAssetsToLoadSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<AActor>> ActorsPermanently;
    
    FAssetsToLoadSettings();
};

