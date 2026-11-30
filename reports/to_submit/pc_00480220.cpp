// verify: python portal/verify.py reports/to_submit/pc_00480220.cpp --va 0x00480220 --bin pc --match 'sub_00480220'
// bin: pc
// va: 0x00480220
// what: Runs 0x64C30, then makes a 4-byte object (0x275B0, set up by 0x63E10) and stores it in the global 0x476318; 0 when out of memory.
// how: twin
// unit: same source as xb 0x00064C90 (xb_00064C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Made
{
    Made* sub_0047F470();   // constructor
};

extern "C" Made* DAT_00811D28;
extern "C" void* __cdecl sub_0043CE20(unsigned int a1, unsigned int a2);
extern "C" void __cdecl sub_00480060();

extern "C" Made* __cdecl sub_00480220(void)
{
    sub_00480060();
    void* memory = sub_0043CE20(4, 15);
    Made* made = memory ? ((Made*)memory)->sub_0047F470() : 0;
    DAT_00811D28 = made;
    return made;
}
