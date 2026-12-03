#pragma once
#include "CoreMinimal.h"
#include "RoomGeneratorGroupInstance.generated.h"

class URoomGenerator;

USTRUCT(BlueprintType)
struct FSD_API FRoomGeneratorGroupInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<URoomGenerator*> Rooms;
    
    FRoomGeneratorGroupInstance();
};

