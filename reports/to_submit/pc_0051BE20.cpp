// verify: python portal/verify.py reports/to_submit/pc_0051BE20.cpp --va 0x0051BE20 --bin pc --match 'sub_0051BE20'
// bin: pc
// va: 0x0051BE20
// what: Creates the game's single 40-byte object of this kind, keeps it in a global and returns it.
// how: twin
// unit: byte twin of xb 0x00112E20 (sub_00112E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00097870, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_0051B9B0();   // constructor
};

extern "C" Made* DAT_008239E8;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_0051BE20(void)
{
    void* memory = sub_0043CE20(40, 10);
    Made* made = memory ? ((Made*)memory)->sub_0051B9B0() : 0;
    DAT_008239E8 = made;
    return made;
}
