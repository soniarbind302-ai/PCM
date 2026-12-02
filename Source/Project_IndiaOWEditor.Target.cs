using UnrealBuildTool;

public class Project_IndiaOWEditorTarget : TargetRules
{
    public Project_IndiaOWEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
        ExtraModuleNames.Add("Project_IndiaOW");
    }
}
