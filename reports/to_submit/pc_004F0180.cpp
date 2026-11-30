// verify: python portal/verify.py reports/to_submit/pc_004F0180.cpp --va 0x004F0180 --bin pc --match 'sub_004F0180'
// bin: pc
// va: 0x004F0180
// what: Makes the one object of its kind: 64 bytes from heap 9, constructed by sub_0022B650, kept in the global DAT_00491FC4 and returned.
// how: twin
// unit: same source as xb 0x0022BCF0 (xb_0022BCF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_004EFAD0();   // constructor
};

extern "C" Made* DAT_00822BC4;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_004F0180(void)
{
    void* memory = sub_0043CE20(64, 9);
    Made* made = memory ? ((Made*)memory)->sub_004EFAD0() : 0;
    DAT_00822BC4 = made;
    return made;
}
