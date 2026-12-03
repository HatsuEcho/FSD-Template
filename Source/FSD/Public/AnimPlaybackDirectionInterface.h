#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "AnimPlaybackDirectionInterface.generated.h"

UINTERFACE(Blueprintable)
class FSD_API UAnimPlaybackDirectionInterface : public UInterface {
    GENERATED_BODY()
};

class FSD_API IAnimPlaybackDirectionInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsPlayingInReverse() const;
    
};

