class FlagBarrel_ColorBase extends Barrel_ColorBase
{
	protected static const string FLAG_SLOT_NAME = "Material_FPole_Flag";
	protected static const string BARREL_FLAG_SELECTION = "flag";
	protected static const string FLAG_TEXTURE_SELECTION = "camo";

	override void EEInit()
	{
		super.EEInit();

		QueueRefreshFlagTexture();
	}

	override void AfterStoreLoad()
	{
		super.AfterStoreLoad();

		QueueRefreshFlagTexture();
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();

		QueueRefreshFlagTexture();
	}

	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached(item, slot_name);

		if (slot_name == FLAG_SLOT_NAME)
		{
			RefreshFlagTextureFromFlag(Flag_Base.Cast(item));
		}
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached(item, slot_name);

		if (slot_name == FLAG_SLOT_NAME)
		{
			QueueRefreshFlagTexture();
		}
	}

	protected void QueueRefreshFlagTexture()
	{
		GetGame().GetCallQueue(CALL_CATEGORY_SYSTEM).CallLater(RefreshFlagTexture, 0, false);
	}

	protected void RefreshFlagTexture()
	{
		RefreshFlagTextureFromFlag(Flag_Base.Cast(FindAttachmentBySlotName(FLAG_SLOT_NAME)));
	}

	protected void RefreshFlagTextureFromFlag(Flag_Base attachedFlag)
	{
		int barrelSelectionIndex = GetHiddenSelectionIndex(BARREL_FLAG_SELECTION);
		if (barrelSelectionIndex < 0)
		{
			return;
		}

		if (!attachedFlag)
		{
			HideSelection(BARREL_FLAG_SELECTION);
			SetObjectTexture(barrelSelectionIndex, "");
			return;
		}

		ShowSelection(BARREL_FLAG_SELECTION);
		SetObjectTexture(barrelSelectionIndex, GetAttachedFlagTexture(attachedFlag));
	}

	protected string GetAttachedFlagTexture(Flag_Base attachedFlag)
	{
		if (!attachedFlag)
		{
			return "";
		}

		int selectionIndex = attachedFlag.GetHiddenSelectionIndex(FLAG_TEXTURE_SELECTION);
		if (selectionIndex < 0)
		{
			return "";
		}

		string texturePath = attachedFlag.GetObjectTexture(selectionIndex);
		if (texturePath != "")
		{
			return texturePath;
		}

		TStringArray textures = attachedFlag.GetHiddenSelectionsTextures();
		if (selectionIndex < textures.Count())
		{
			return textures.Get(selectionIndex);
		}

		return "";
	}
}
