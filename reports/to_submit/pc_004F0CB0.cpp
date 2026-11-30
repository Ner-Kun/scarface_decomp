// verify: python portal/verify.py reports/to_submit/pc_004F0CB0.cpp --va 0x004F0CB0 --bin pc --match 'sub_004F0CB0'
// bin: pc
// va: 0x004F0CB0
// what: Makes the one object of its kind: 104 bytes from heap 7, constructed by sub_0022C280, kept in the global DAT_00491FE0 and returned.
// how: twin
// unit: same source as xb 0x0022C7C0 (xb_0022C7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_004F0780();   // constructor
};

extern "C" Made* DAT_00822BE0;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_004F0CB0(void)
{
    void* memory = sub_0043CE20(104, 7);
    Made* made = memory ? ((Made*)memory)->sub_004F0780() : 0;
    DAT_00822BE0 = made;
    return made;
}
