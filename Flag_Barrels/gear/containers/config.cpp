class CfgPatches
{
	class Flag_Barrels_Gear_Containers
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Gear_Containers",
			"DZ_Gear_Camping"
		};
	};
};
class CfgVehicles
{
	class Barrel_ColorBase;
	class FlagBarrel_ColorBase: Barrel_ColorBase
	{
		scope=0;
		model="\Flag_Barrels\gear\containers\55galdrum_with_flag.p3d";
		attachments[]=
		{
			"Material_FPole_Flag"
		};
		hiddenSelections[]=
		{
			"camoGround",
			"flag"
		};
		class GUIInventoryAttachmentsProps
		{
			class Flag
			{
				name="$STR_CfgVehicles_TerritoryFlag_Att_Category_Flag";
				description="";
				attachmentSlots[]=
				{
					"Material_FPole_Flag"
				};
				icon="set:dayz_inventory image:tf_flag";
				selection="flag";
			};
		};
	};

	class FlagBarrel_Green: FlagBarrel_ColorBase
	{
		scope=2;
		color="Green";
		hiddenSelections[]=
		{
			"camoGround",
			"flag"
		};
		hiddenSelectionsTextures[]=
		{
			"\dz\gear\containers\data\barrel_green_co.paa",
			""
		};
		hologramMaterial="barrel";
		hologramMaterialPath="dz\gear\containers\data";
		class DamageSystem;
		class DamageSystem: DamageSystem
		{
			class GlobalHealth;
			class GlobalHealth: GlobalHealth
			{
				class Health;
				class Health: Health
				{
					RefTexsMats[]=
					{
						"dz\gear\containers\data\barrel_green.rvmat"
					};
					healthLevels[]=
					{
						
						{
							1,
							
							{
								"dz\gear\containers\data\barrel_green.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"dz\gear\containers\data\barrel_green.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"dz\gear\containers\data\barrel_green_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"dz\gear\containers\data\barrel_green_damage.rvmat"
							}
						},
						
						{
							0,
							
							{
								"dz\gear\containers\data\barrel_green_destruct.rvmat"
							}
						}
					};
				};
			};
		};
	};
};
