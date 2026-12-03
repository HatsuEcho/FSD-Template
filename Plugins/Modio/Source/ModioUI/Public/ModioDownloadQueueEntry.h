#pragma once
#include "CoreMinimal.h"
#include "ModioUIMediaDownloadCompletedReceiver.h"
#include "Layout/Geometry.h"
#include "Input/Events.h"
#include "Components/Widget.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "ModioUIStyleRef.h"
#include "ModioUserWidgetBase.h"
#include "ModioDownloadQueueEntry.generated.h"

class UBorder;
class UModioImage;
class UModioRichTextBlock;
class UModioRichTextButton;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioDownloadQueueEntry : public UModioUserWidgetBase, public IUserObjectListEntry, public IModioUIMediaDownloadCompletedReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* ModThumbnail;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModNameLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModSizeLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextButton* UnsubscribeButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioRichTextBlock* ModStatusLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef EntryStyle;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBorder* EntryBorder;
    
    UModioDownloadQueueEntry();

protected:
    UFUNCTION(BlueprintCallable)
    void OnUnsubClicked();
    
    UFUNCTION(BlueprintCallable)
    FEventReply OnEntryPressed(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    

    // Fix for true pure virtual functions not being implemented
};

