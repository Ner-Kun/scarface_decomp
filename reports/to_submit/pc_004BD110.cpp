// verify: python portal/verify.py reports/to_submit/pc_004BD110.cpp --va 0x004BD110 --bin pc --match 'sub_004BD110'
// bin: pc
// va: 0x004BD110
// what: Creates the game's single 24-byte object of this kind, keeps it in a global and returns it.
// how: twin
// unit: byte twin of xb 0x000CB970 (sub_000CB970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00097870, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_004BD010();   // constructor
};

extern "C" Made* DAT_0081D850;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_004BD110(void)
{
    void* memory = sub_0043CE20(24, 18);
    Made* made = memory ? ((Made*)memory)->sub_004BD010() : 0;
    DAT_0081D850 = made;
    return made;
}
