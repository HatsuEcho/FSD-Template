#pragma once
#include "CoreMinimal.h"
#include "ModioPagedResult.h"
#include "ModioModTagInfo.h"
#include "ModioModTagOptions.generated.h"

USTRUCT(BlueprintType)
struct MODIO_API FModioModTagOptions {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioPagedResult PagedResult;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioModTagInfo> InternalList;
};
