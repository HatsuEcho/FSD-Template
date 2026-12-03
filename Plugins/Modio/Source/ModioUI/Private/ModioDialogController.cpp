#include "ModioDialogController.h"

UModioDialogController::UModioDialogController() {
    this->ActualDialog = NULL;
    this->bCurrentlyDisplayingDialog = false;
    this->LoadingOverlay = NULL;
}

void UModioDialogController::ShowErrorDialog(FModioErrorCode ec, bool bCloseDialogsOnOK) {
}

FEventReply UModioDialogController::HandleBackgroundClick(FGeometry MyGeometry, const FPointerEvent& MouseEvent) {
    return FEventReply{};
}


