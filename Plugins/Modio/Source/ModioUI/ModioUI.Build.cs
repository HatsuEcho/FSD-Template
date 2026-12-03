using UnrealBuildTool;

public class ModioUI : ModuleRules {
    public ModioUI(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "Modio",
            "ModioUICore",
            "Slate",
            "SlateCore",
            "UMG",
        });
    }
}
