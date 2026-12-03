#pragma once
#include "CoreMinimal.h"
#include "ModioPagedResult.h"
#include "ModioModInfo.h"
#include "ModioModInfoList.generated.h"

USTRUCT(BlueprintType)
struct MODIO_API FModioModInfoList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioPagedResult PagedResult;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioModInfo> InternalList;
};
