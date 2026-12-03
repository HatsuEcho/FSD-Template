#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ModioErrorCode.h"
#include "ModioFilterParams.h"
#include "ModioModID.h"
#include "Layout/Geometry.h"
#include "Input/Events.h"
#include "Components/Widget.h"
#include "EMenuAction.h"
#include "ModioUIActionHandler.h"
#include "ModioUIStyleRef.h"
#include "ModioWidgetBase.h"
#include "Templates/SubclassOf.h"
#include "ModioDialogController.generated.h"

class UModioDialogBaseInternal;
class UModioDialogInfo;
class UObject;
class UWidget;

UCLASS(Blueprintable)
class MODIOUI_API UModioDialogController : public UModioWidgetBase, public IModioUIActionHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UModioDialogBaseInternal* ActualDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FModioUIStyleRef InvisibleButtonStyleRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bCurrentlyDisplayingDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FString> DialogInputValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FInterpCurveFloat BlurCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> AuthenticationChoiceDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> UnsubscribeConfirmationDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> EmailAuthenticationDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> ReportContentDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> ReportEmailDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> UninstallConfirmationDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> TermsOfUseDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> TermsOfUseFailDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> ErrorDisplayDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UModioDialogInfo> LogoutConfirmationDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UWidget> LoadingOverlay;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UModioDialogInfo*> DialogStack;
    
    UModioDialogController();

    UFUNCTION(BlueprintCallable)
    void ShowErrorDialog(FModioErrorCode ec, bool bCloseDialogsOnOK);
    
protected:
    UFUNCTION(BlueprintCallable)
    FEventReply HandleBackgroundClick(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    

    // Fix for true pure virtual functions not being implemented
    UFUNCTION()
    bool HandleSearchResultParamsReceived(FModioFilterParams Params) override PURE_VIRTUAL(HandleSearchResultParamsReceived, return false;);
    
    UFUNCTION()
    void HandleOnModIDReceived(const FModioModID& ID) override PURE_VIRTUAL(HandleOnModIDReceived,);
    
    UFUNCTION()
    void HandleOnMenuAction(EMenuAction Action, UObject* OptionalData) override PURE_VIRTUAL(HandleOnMenuAction,);
    
    UFUNCTION()
    void HandleOnErrorCodeReceived(FModioErrorCode ec) override PURE_VIRTUAL(HandleOnErrorCodeReceived,);
    
    UFUNCTION()
    void HandleOnCursorVisibilityChanged(bool bNewVisibility) override PURE_VIRTUAL(HandleOnCursorVisibilityChanged,);
    
};

