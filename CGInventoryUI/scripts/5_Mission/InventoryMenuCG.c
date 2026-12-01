// Redirects the PC inventory to the CG layouts. Console keeps the vanilla layouts.
modded class Inventory
{
	override void SetLayoutName()
	{
		#ifdef PLATFORM_CONSOLE
			super.SetLayoutName();
		#else
			m_LayoutName = "CGInventoryUI/gui/layouts/cg_inventory.layout";
		#endif
	}
}

modded class LeftArea
{
	override void SetLayoutName()
	{
		#ifdef PLATFORM_CONSOLE
			super.SetLayoutName();
		#else
			m_LayoutName = "CGInventoryUI/gui/layouts/left_area.layout";
		#endif
	}
}

modded class RightArea
{
	override void SetLayoutName()
	{
		#ifdef PLATFORM_CONSOLE
			super.SetLayoutName();
		#else
			m_LayoutName = "CGInventoryUI/gui/layouts/right_area.layout";
		#endif
	}
}

modded class HandsArea
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/hands_area.layout";
	}
}

// The grey strips (Vicinity / Equipment icons / Hands) come from the shared container.layout
// ("ContainerRoot", color 0.3137 grey). Point containers at our tinted copy.
modded class Container
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/container.layout";
	}
}

// Classes that set their own layout to the shared container.layout (these win over modded Container).
modded class VicinitySlotsContainer
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/container.layout";
	}
}

modded class AttachmentCategoriesSlotsContainer
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/container.layout";
	}
}

// Hands body grey (fixed 180 px panel)
modded class HandsPreview
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/hands_preview.layout";
	}
}

// Section title bars (T-SHIRT, PANTS, BACKPACK...)
modded class ClosableHeader
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/closable_header.layout";
	}
}
