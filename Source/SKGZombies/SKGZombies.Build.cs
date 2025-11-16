// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class SKGZombies : ModuleRules
{
	public SKGZombies(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
	
		PublicDependencyModuleNames.AddRange(new string[] { 
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"GameplayAbilities",
			"GameplayTags",
			"CoreModule",
			"AbilitySystemCore",
			"SKGShooterFramework"
		});

		PrivateDependencyModuleNames.AddRange(new string[] {  });
	}
}
