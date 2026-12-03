#pragma once
#include "CoreMinimal.h"
#include "SaveGameIDInterface.h"
#include "RefundableInterface.generated.h"

UINTERFACE()
class FSD_API URefundableInterface : public USaveGameIDInterface {
    GENERATED_BODY()
};

class FSD_API IRefundableInterface : public ISaveGameIDInterface {
    GENERATED_BODY()
public:
};

