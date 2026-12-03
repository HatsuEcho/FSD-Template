#pragma once
#include "CoreMinimal.h"
#include "EModioDialogAsyncCall.generated.h"

UENUM(BlueprintType)
enum class EModioDialogAsyncCall : uint8 {
    AuthSubmitEmail,
    AuthSubmitCode,
    BeginAuthentication,
    RetryFetchTerms,
    SubmitReport,
    UnsubscribeFromMod,
    UninstallMod,
    Logout,
};

