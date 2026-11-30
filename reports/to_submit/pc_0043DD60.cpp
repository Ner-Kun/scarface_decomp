// verify: python portal/verify.py reports/to_submit/pc_0043DD60.cpp --va 0x0043DD60 --bin pc --match 'sub_0043DD60'
// bin: pc
// va: 0x0043DD60
// what: Creates the game's single 136-byte object of this kind, keeps it in a global and returns it.
// how: twin
// unit: byte twin of xb 0x00028E50 (sub_00028E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00097870, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_0043D8F0();   // constructor
};

extern "C" Made* DAT_0080ECEC;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_0043DD60(void)
{
    void* memory = sub_0043CE20(136, 7);
    Made* made = memory ? ((Made*)memory)->sub_0043D8F0() : 0;
    DAT_0080ECEC = made;
    return made;
}
