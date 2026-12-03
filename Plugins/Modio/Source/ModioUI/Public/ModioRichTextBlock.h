#pragma once
#include "CoreMinimal.h"
#include "Components/RichTextBlock.h"
#include "ModioUIStyleRef.h"
#include "ModioRichTextBlock.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioRichTextBlock : public URichTextBlock {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultStyleName;
    
public:
    UModioRichTextBlock();

protected:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetStyleNames() const;
    
};

