#pragma once
#include "CoreMinimal.h"
#include "EMenuAction.generated.h"

UENUM(BlueprintType)
enum class EMenuAction : uint8 {
    CloseDownloadDrawer,
    CloseSearchDrawer,
    ShowModReportDialog,
    ShowReportEmailDialog,
    ShowUninstallConfirmDialog,
    RefreshDownloadQueue,
    ShowUserAuthenticationDialog,
    ShowUnsubscribeDialog,
    ShowLogoutDialog,
};

