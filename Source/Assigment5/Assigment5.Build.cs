// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Assigment5 : ModuleRules
{
	public Assigment5(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
