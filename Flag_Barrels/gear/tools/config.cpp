class CfgPatches
{
	class Flag_Barrels_Gear_Tools
	{
		units[]=
		{
			"FlagBarrelWrench"
		};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Gear_Tools",
			"Flag_Barrels"
		};
	};
};

class CfgVehicles
{
	class Wrench;
	class FlagBarrelWrench: Wrench
	{
		scope=2;
		displayName="Flag Barrel Wrench";
	};
};
