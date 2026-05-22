// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class GASDev2 : ModuleRules
{
	public GASDev2(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"GASDev2",
			"GASDev2/Variant_Platforming",
			"GASDev2/Variant_Platforming/Animation",
			"GASDev2/Variant_Combat",
			"GASDev2/Variant_Combat/AI",
			"GASDev2/Variant_Combat/Animation",
			"GASDev2/Variant_Combat/Gameplay",
			"GASDev2/Variant_Combat/Interfaces",
			"GASDev2/Variant_Combat/UI",
			"GASDev2/Variant_SideScrolling",
			"GASDev2/Variant_SideScrolling/AI",
			"GASDev2/Variant_SideScrolling/Gameplay",
			"GASDev2/Variant_SideScrolling/Interfaces",
			"GASDev2/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
