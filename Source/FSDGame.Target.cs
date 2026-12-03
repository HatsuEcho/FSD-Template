using UnrealBuildTool;

public class FSDGameTarget : TargetRules {
	public FSDGameTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V2;
		WindowsPlatform.Compiler = WindowsCompiler.VisualStudio2022;
		WindowsPlatform.CompilerVersion = "14.38.33130";
		WindowsPlatform.WindowsSdkVersion = "10.0.22621.0";
		ExtraModuleNames.AddRange(new string[] {
			"FSD",
			"FSDEngine",
		});
	}
}
