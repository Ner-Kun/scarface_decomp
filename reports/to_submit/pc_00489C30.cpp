// verify: python portal/verify.py reports/to_submit/pc_00489C30.cpp --va 0x00489C30 --bin pc --match 'sub_00489C30'
// bin: pc
// va: 0x00489C30
// what: Creates the game's single 4-byte object of this kind, keeps it in a global and returns it.
// how: twin
// unit: byte twin of xb 0x00068740 (sub_00068740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00016030, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_00489930();   // constructor
};

extern "C" Made* DAT_0081262C;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_00489C30(void)
{
    void* memory = sub_0043CE20(4, 4);
    Made* made = memory ? ((Made*)memory)->sub_00489930() : 0;
    DAT_0081262C = made;
    return made;
}
