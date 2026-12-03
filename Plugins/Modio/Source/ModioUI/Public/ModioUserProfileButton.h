#pragma once
#include "CoreMinimal.h"
#include "ModioUIUserAvatarDownloadCompletedReceiver.h"
#include "ModioUIUserChangedReceiver.h"
#include "ModioModManagementWidgetBase.h"
#include "ModioUserProfileButton.generated.h"

class UMaterialInterface;
class UModioButton;
class UModioCircularProgressBar;
class UModioImage;

UCLASS(Blueprintable, EditInlineNew)
class MODIOUI_API UModioUserProfileButton : public UModioModManagementWidgetBase, public IModioUIUserChangedReceiver, public IModioUIUserAvatarDownloadCompletedReceiver {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioCircularProgressBar* DownloadProgressIndicator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioButton* ProfileButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioImage* ProfileImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInterface* GCMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* UserBrushMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* NoUserBrushMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileTextureParameterName;
    
public:
    UModioUserProfileButton();

protected:
    UFUNCTION(BlueprintCallable)
    void OnButtonClicked();
    

    // Fix for true pure virtual functions not being implemented
};

