#pragma once
#include "CoreMinimal.h"
#include "ModioDownloadQueueEntryStyle.h"
#include "ModioUIWidgetStyleContainer.h"
#include "ModioDownloadQueueEntryStyleContainer.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class MODIOUI_API UModioDownloadQueueEntryStyleContainer : public UModioUIWidgetStyleContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioDownloadQueueEntryStyle Style;
    
    UModioDownloadQueueEntryStyleContainer();

};

