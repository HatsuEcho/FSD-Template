#pragma once
#include "CoreMinimal.h"
#include "EModioDialogAsyncCall.h"
#include "EModioDialogButtonCommand.h"
#include "EModioDialogOperationCall.h"
#include "ModioDialogButtonInfo.generated.h"

class UModioDialogInfo;

USTRUCT(BlueprintType)
struct MODIOUI_API FModioDialogButtonInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ButtonLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioDialogButtonCommand ButtonCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioDialogAsyncCall AsyncCallType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EModioDialogOperationCall OperationCallType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioDialogInfo* Destination;
    
    FModioDialogButtonInfo();
};

