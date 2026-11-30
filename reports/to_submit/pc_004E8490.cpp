// verify: python portal/verify.py reports/to_submit/pc_004E8490.cpp --va 0x004E8490 --bin pc --match 'sub_004E8490'
// bin: pc
// va: 0x004E8490
// what: Makes the one object of its kind: 4 bytes from heap 10, constructed by sub_00223C20, kept in the global DAT_00491EE0 and returned.
// how: twin
// unit: same source as xb 0x00223CE0 (xb_00223CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_004E83B0();   // constructor
};

extern "C" Made* DAT_00822ADC;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);

// Creates the single instance and keeps it in a global (null if the allocation fails).
extern "C" Made* __cdecl sub_004E8490(void)
{
    void* memory = sub_0043CE20(4, 10);
    Made* made = memory ? ((Made*)memory)->sub_004E83B0() : 0;
    DAT_00822ADC = made;
    return made;
}
