#pragma once
#include "CoreMinimal.h"
#include "EModioDialogOperationCall.generated.h"

UENUM(BlueprintType)
enum class EModioDialogOperationCall : uint8 {
    SetReportEmailAddress,
    SetReportDetails,
};

