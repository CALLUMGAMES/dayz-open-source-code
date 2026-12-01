// CGInventoryUI - custom DayZ inventory skin
// Copyright (c) 2026 CALLUMGAMES (CGDEV). See LICENSE in the repository root.
// Official sources: Steam Workshop https://steamcommunity.com/sharedfiles/filedetails/?id=3848591374 | GitHub https://github.com/CALLUMGAMES/dayz-open-source-code
//
// Each class below redirects one part of the vanilla inventory to a layout in this mod.
// The vanilla classes choose their layout in SetLayoutName(), so overriding that method
// swaps the layout without copying any vanilla code. Console keeps the vanilla layouts.

// Main inventory frame (PC only).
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

// Base Container class: shared container.layout (our tinted copy).
modded class Container
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/container.layout";
	}
}

// These classes set their own path to the shared container.layout, so they need their own override.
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

// Hands body panel.
modded class HandsPreview
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/hands_preview.layout";
	}
}

// Section title bars (T-SHIRT, PANTS, BACKPACK...).
modded class ClosableHeader
{
	override void SetLayoutName()
	{
		m_LayoutName = "CGInventoryUI/gui/layouts/closable_header.layout";
	}
}
