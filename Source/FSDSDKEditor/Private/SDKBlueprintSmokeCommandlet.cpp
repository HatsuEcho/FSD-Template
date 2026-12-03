#include "SDKBlueprintSmokeCommandlet.h"
#include "EdGraph/EdGraph.h"
#include "EdGraphSchema_K2.h"
#include "Engine/Blueprint.h"
#include "Engine/BlueprintGeneratedClass.h"
#include "HAL/FileManager.h"
#include "FindInBlueprintManager.h"
#include "K2Node_CallFunction.h"
#include "K2Node_FunctionEntry.h"
#include "K2Node_FunctionResult.h"
#include "Kismet2/BlueprintEditorUtils.h"
#include "Kismet2/CompilerResultsLog.h"
#include "Kismet2/KismetEditorUtilities.h"
#include "Misc/PackageName.h"
#include "Misc/Paths.h"
#include "Misc/FileHelper.h"
#include "Modules/ModuleManager.h"
#include "Serialization/Csv/CsvParser.h"
#include "UObject/Package.h"
#include "UObject/UnrealType.h"

USDKBlueprintSmokeCommandlet::USDKBlueprintSmokeCommandlet() {
    IsClient = false;
    IsServer = false;
    IsEditor = true;
    LogToConsole = true;
}

int32 USDKBlueprintSmokeCommandlet::Main(const FString& Params) {
    FString InventoryText;
    if (!FFileHelper::LoadFileToString(InventoryText, *(FPaths::ProjectDir() / TEXT("BlueprintNativeCalls.csv")))) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Native declaration inventory cannot be read"));
        return 1;
    }
    const FCsvParser Inventory(MoveTemp(InventoryText));
    const FCsvParser::FRows& Rows = Inventory.GetRows();
    int32 CheckedFunctions = 0;
    int32 MissingFunctions = 0;
    TSet<FName> LoadedModules;
    for (int32 Index = 1; Index < Rows.Num(); ++Index) {
        const TArray<const TCHAR*>& Row = Rows[Index];
        if (Row.Num() < 3) {
            UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Malformed native declaration inventory row %d"), Index);
            return 1;
        }
        const FName ModuleName(Row[0]);
        if (!LoadedModules.Contains(ModuleName)) {
            FModuleManager::Get().LoadModule(ModuleName);
            LoadedModules.Add(ModuleName);
        }
        const FString ClassPath = FString::Printf(TEXT("/Script/%s.%s"), Row[0], Row[1]);
        const UClass* Owner = FindObject<UClass>(nullptr, *ClassPath);
        if (!Owner || !Owner->FindFunctionByName(FName(Row[2]))) {
            UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Missing reflected native declaration %s.%s"), *ClassPath, Row[2]);
            ++MissingFunctions;
        }
        ++CheckedFunctions;
    }
    if (CheckedFunctions == 0 || MissingFunctions != 0) {
        return 1;
    }
    UE_LOG(LogTemp, Display, TEXT("SDK_REFLECTION_PASS: declarations=%d missing=0"), CheckedFunctions);
    UClass* ParentClass = LoadObject<UClass>(nullptr, TEXT("/Script/FSD.ActivationObject"));
    UClass* LibraryClass = LoadObject<UClass>(nullptr, TEXT("/Script/FSD.DamageFunctionLibrary"));
    UClass* SaveClass = LoadObject<UClass>(nullptr, TEXT("/Script/FSD.AbilityExitStrategy"));
    UFunction* NativeFunction = LibraryClass ? LibraryClass->FindFunctionByName(TEXT("IsNukeDeath")) : nullptr;
    if (!ParentClass || !NativeFunction || !SaveClass) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Required native reflection types are absent"));
        return 1;
    }
    // Search initialization enumerates existing Blueprint CDOs; run before creating an uncompiled asset.
    FFindInBlueprintSearchManager::Get();
    const FString PackageName = TEXT("/Game/SDK/BP_DeclarationExample");
    UPackage* Package = CreatePackage(*PackageName);
    UBlueprint* Blueprint = FKismetEditorUtilities::CreateBlueprint(ParentClass, Package,
        TEXT("BP_DeclarationExample"), BPTYPE_Normal, UBlueprint::StaticClass(), UBlueprintGeneratedClass::StaticClass());
    if (!Blueprint) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Blueprint creation failed"));
        return 1;
    }
    FEdGraphPinType ObjectType;
    ObjectType.PinCategory = UEdGraphSchema_K2::PC_Object;
    ObjectType.PinSubCategoryObject = SaveClass;
    if (!FBlueprintEditorUtils::AddMemberVariable(Blueprint, TEXT("ExitStrategy"), ObjectType)) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Native-typed blueprint variable creation failed"));
        return 1;
    }
    UEdGraph* Graph = FBlueprintEditorUtils::CreateNewGraph(Blueprint, TEXT("CheckDamageTags"),
        UEdGraph::StaticClass(), UEdGraphSchema_K2::StaticClass());
    FBlueprintEditorUtils::AddFunctionGraph<UFunction>(Blueprint, Graph, true, nullptr);
    UK2Node_FunctionEntry* Entry = nullptr;
    for (UEdGraphNode* Node : Graph->Nodes) {
        if (UK2Node_FunctionEntry* Candidate = Cast<UK2Node_FunctionEntry>(Node)) {
            Entry = Candidate;
        }
    }
    UK2Node_FunctionResult* Result = NewObject<UK2Node_FunctionResult>(Graph);
    Graph->AddNode(Result, false, false);
    Result->CreateNewGuid();
    Result->AllocateDefaultPins();
    Result->NodePosX = 450;
    FEdGraphPinType BoolType;
    BoolType.PinCategory = UEdGraphSchema_K2::PC_Boolean;
    UEdGraphPin* ReturnPin = Result->CreateUserDefinedPin(TEXT("IsNuke"), BoolType, EGPD_Input);
    UK2Node_CallFunction* Call = NewObject<UK2Node_CallFunction>(Graph);
    Call->SetFromFunction(NativeFunction);
    Graph->AddNode(Call, false, false);
    Call->CreateNewGuid();
    Call->AllocateDefaultPins();
    Call->NodePosX = 200;
    const UEdGraphSchema_K2* Schema = GetDefault<UEdGraphSchema_K2>();
    UEdGraphPin* TagsPin = Call->FindPin(TEXT("Tags"));
    UEdGraphPin* InputTags = Entry && TagsPin ? Entry->CreateUserDefinedPin(TEXT("Tags"), TagsPin->PinType, EGPD_Output) : nullptr;
    if (!Entry || !InputTags || !Schema->TryCreateConnection(InputTags, TagsPin) ||
        !Schema->TryCreateConnection(Entry->FindPin(UEdGraphSchema_K2::PN_Then),
            Result->FindPin(UEdGraphSchema_K2::PN_Execute)) ||
        !Schema->TryCreateConnection(Call->GetReturnValuePin(), ReturnPin)) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Native call graph connection failed"));
        return 1;
    }
    FBlueprintEditorUtils::MarkBlueprintAsStructurallyModified(Blueprint);
    FCompilerResultsLog Results;
    FKismetEditorUtilities::CompileBlueprint(Blueprint, EBlueprintCompileOptions::SkipGarbageCollection, &Results);
    if (Results.NumErrors != 0 || Results.NumWarnings != 0 || Blueprint->Status != BS_UpToDate) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Blueprint compilation errors=%d warnings=%d"), Results.NumErrors, Results.NumWarnings);
        return 1;
    }
    if (!FindFProperty<FObjectProperty>(Blueprint->GeneratedClass, TEXT("ExitStrategy")) ||
        !Blueprint->GeneratedClass->FindFunctionByName(TEXT("CheckDamageTags"))) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Compiled variable or callable function absent"));
        return 1;
    }
    const FString Filename = FPackageName::LongPackageNameToFilename(PackageName, FPackageName::GetAssetPackageExtension());
    IFileManager::Get().MakeDirectory(*FPaths::GetPath(Filename), true);
    if (!UPackage::SavePackage(Package, Blueprint, RF_Public | RF_Standalone, *Filename, GError,
            nullptr, false, true, SAVE_NoError)) {
        UE_LOG(LogTemp, Error, TEXT("SDK_SMOKE: Blueprint save failed"));
        return 1;
    }
    UE_LOG(LogTemp, Display, TEXT("SDK_SMOKE_PASS: %s parent=FSD.ActivationObject variable=FSD.AbilityExitStrategy call=FSD.DamageFunctionLibrary.IsNukeDeath errors=0 warnings=0"), *PackageName);
    return 0;
}
