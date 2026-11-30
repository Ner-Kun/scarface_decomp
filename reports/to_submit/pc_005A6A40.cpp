// verify: python portal/verify.py reports/to_submit/pc_005A6A40.cpp --va 0x005A6A40 --bin pc --match 'sub_005A6A40'
// bin: pc
// va: 0x005A6A40
// what: Creates the game's single 92-byte object of this kind, keeps it in a global and returns it.
// how: twin
// unit: byte twin of xb 0x00196EC0 (sub_00196EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00097870, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_005A6560();   // constructor
};

extern "C" Made* DAT_00827508;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_005A6A40(void)
{
    void* memory = sub_0043CE20(92, 7);
    Made* made = memory ? ((Made*)memory)->sub_005A6560() : 0;
    DAT_00827508 = made;
    return made;
}
