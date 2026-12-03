#pragma once
#include "CoreMinimal.h"
#include "Components/EditableText.h"
#include "ModioUIStyleRef.h"
#include "ModioEditableText.generated.h"

UCLASS(Blueprintable)
class MODIOUI_API UModioEditableText : public UEditableText {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef TextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultStyleName;
    
public:
    UModioEditableText();

protected:
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetStyleNames() const;
    
};

