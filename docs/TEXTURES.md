# Title bar textures

The repository does not include the artwork used in the Workshop release, because that artwork is third-party and cannot be redistributed here. To build the mod you need three textures of your own.

## Files and sizes

Put these in `CGInventoryUI/gui/textures/`:

| File | Used by | Shown at |
|---|---|---|
| `header_vicinity.paa` | `left_area.layout` | 526 x 48 px |
| `header_equipment.paa` | `right_area.layout` | 526 x 48 px |
| `header_hands.paa` | `cg_inventory.layout` | 519 x 48 px |

The Workshop release used 1024 x 64 source images stretched to those sizes. Any wide, short image works. The words (VICINITY, EQUIPMENT, HANDS) are drawn into the image, because the image covers the vanilla title bar and its text.

## Making a `.paa`

1. Make a PNG, for example 1024 x 64. Width and height should be multiples of 4, and powers of two are the safest.
2. Open it in **TexView2** (DayZ Tools).
3. Set the format dropdown (bottom left) to **DXT1** (or **DXT5** if you need transparency).
4. File > Save As, choose `.paa`, and use the file name from the table above.
5. Re-open the saved file and check the size and format.

## Packing reminder

In Addon Builder > Options, add `*.paa` to **List of files to copy directly**, otherwise the textures are left out of the PBO.

## Artwork rights

Use artwork you made, own or are licensed to use. If you sell or share your build, your artwork's licence must allow it.
