class CfgPatches
{
    class CGInventoryUI
    {
        units[] = {};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"DZ_Data", "DZ_Scripts"};
    };
};

class CfgMods
{
    class CGInventoryUI
    {
        dir = "CGInventoryUI";
        name = "CG Inventory UI";
        type = "mod";
        dependencies[] = {"Game", "World", "Mission"};
        class defs
        {
            class missionScriptModule
            {
                value = "";
                files[] = {"CGInventoryUI/scripts/5_Mission"};
            };
        };
    };
};
