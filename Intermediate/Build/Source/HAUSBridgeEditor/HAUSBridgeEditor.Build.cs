using UnrealBuildTool;

public class HAUSBridgeEditor : ModuleRules
{
    public HAUSBridgeEditor(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "UnrealEd",
            "Slate",
            "SlateCore",
            "LevelEditor",
            "HAUSBridge",
            "PropertyEditor",
            "AssetTools",
            "ToolMenus",
            "ToolWidgets"
        });

        PrivateDependencyModuleNames.AddRange(new string[] {
            "Json",
            "JsonUtilities"
        });
    }
}
