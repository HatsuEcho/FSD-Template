#include "ModioDialogButtonInfo.h"

FModioDialogButtonInfo::FModioDialogButtonInfo() {
    this->ButtonCommand = EModioDialogButtonCommand::Back;
    this->AsyncCallType = EModioDialogAsyncCall::AuthSubmitEmail;
    this->OperationCallType = EModioDialogOperationCall::SetReportEmailAddress;
    this->Destination = NULL;
}

