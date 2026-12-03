#pragma once
#include "CoreMinimal.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUserWidgetBase.h"
#include "ModioDownloadListWidgetBase.generated.h"

class UModioListView;
class UModioRichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDownloadListWidgetBase : public UModioUserWidgetBase, public IUserObjectListEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioListView* QueueList;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* QueueTypeLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* StatusString;
    
public:
    UModioDownloadListWidgetBase();


    // Fix for true pure virtual functions not being implemented
};

