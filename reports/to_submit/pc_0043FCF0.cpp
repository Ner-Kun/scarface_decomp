// verify: python portal/verify.py reports/to_submit/pc_0043FCF0.cpp --va 0x0043FCF0 --bin pc --match 'sub_0043FCF0'
// bin: pc
// va: 0x0043FCF0
// what: Makes the one object of its kind: 676 bytes from heap 15, constructed by sub_000CD2A0, kept in the global DAT_004870D0 and returned.
// how: twin
// unit: same source as xb 0x000CD800 (xb_000CD800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_0043F710();   // constructor
};

extern "C" Made* DAT_0080ECF4;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_0043FCF0(void)
{
    void* memory = sub_0043CE20(676, 15);
    Made* made = memory ? ((Made*)memory)->sub_0043F710() : 0;
    DAT_0080ECF4 = made;
    return made;
}
