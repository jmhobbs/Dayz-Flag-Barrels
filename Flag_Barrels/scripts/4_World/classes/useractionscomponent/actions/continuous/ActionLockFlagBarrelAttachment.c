class ActionLockFlagBarrelAttachment: ActionLockAttachment
{
	protected static const string FLAG_SLOT_NAME = "Material_FPole_Flag";

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{
		if (!target)
		{
			return false;
		}

		Flag_Base flag = Flag_Base.Cast(target.GetObject());
		if (!flag)
		{
			return false;
		}

		FlagBarrel_ColorBase flagBarrel = FlagBarrel_ColorBase.Cast(flag.GetHierarchyParent());
		if (!flagBarrel)
		{
			return false;
		}

		InventoryLocation location = new InventoryLocation();
		if (!flag.GetInventory().GetCurrentInventoryLocation(location))
		{
			return false;
		}

		if (location.GetType() != InventoryLocationType.ATTACHMENT || location.GetSlot() != InventorySlots.GetSlotIdFromString(FLAG_SLOT_NAME))
		{
			return false;
		}

		return flag.IsLockedInSlot() || flag.IsAlive();
	}
}
