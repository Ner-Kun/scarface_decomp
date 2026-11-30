// verify: python portal/verify.py reports/to_submit/pc_004308F0.cpp --va 0x004308F0 --bin pc --match 'sub_004308F0'
// bin: pc
// va: 0x004308F0
// what: Makes the one object of its kind: 28 bytes from heap 7, constructed by sub_000EB7D0, kept in the global DAT_0048900C and returned.
// how: twin
// unit: same source as xb 0x000EB900 (xb_000EB900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_00430780();   // constructor
};

extern "C" Made* DAT_0080A714;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_004308F0(void)
{
    void* memory = sub_0043CE20(28, 7);
    Made* made = memory ? ((Made*)memory)->sub_00430780() : 0;
    DAT_0080A714 = made;
    return made;
}
