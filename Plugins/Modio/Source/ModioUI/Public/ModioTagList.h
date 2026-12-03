#pragma once
#include "CoreMinimal.h"
#include "ModioModTag.h"
#include "ModioWrapBox.h"
#include "Templates/SubclassOf.h"
#include "ModioTagList.generated.h"

class UModioTagWidgetBase;

UCLASS(Blueprintable)
class MODIOUI_API UModioTagList : public UModioWrapBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumberOfTagsToShow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FModioModTag> Tags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ExcessTagCountText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UModioTagWidgetBase> TagWidgetClass;
    
public:
    UModioTagList();

    UFUNCTION(BlueprintCallable)
    void SetTags(TArray<FModioModTag> NewTags);
    
};

