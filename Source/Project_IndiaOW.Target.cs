using UnrealBuildTool;

public class Project_IndiaOWTarget : TargetRules
{
    public Project_IndiaOWTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
        ExtraModuleNames.Add("Project_IndiaOW");
    }
}
