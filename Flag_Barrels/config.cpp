class CfgPatches
{
	class Flag_Barrels
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {
			"DZ_Data",
			"DZ_Scripts",
			"DZ_Gear_Containers",
			"DZ_Gear_Camping",
			"DZ_Gear_Tools"
     	};
	};
};
class CfgMods
{
	class Flag_Barrels
	{
		type = "mod";
		author = "Hopps";
		name = "Flag_Barrels"; 
		dir = "Flag_Barrels";
		dependencies[] =
		{
			"World"
		};
		class defs
		{
			class worldScriptModule
			{
				files[] =
				{
					"Flag_Barrels/scripts/4_World"
				};
			};
		};
	};
};
