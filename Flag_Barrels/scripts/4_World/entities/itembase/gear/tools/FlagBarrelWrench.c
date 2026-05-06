class FlagBarrelWrench extends Wrench
{
	override void SetActions()
	{
		super.SetActions();

		AddAction(ActionLockFlagBarrelAttachment);
	}
}
