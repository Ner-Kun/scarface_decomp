// verify: python portal/verify.py reports/to_submit/pc_00542580.cpp --va 0x00542580 --bin pc --match 'sub_00542580' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00542580
// unit: same source as xb 0x00133F20 (sub_00133F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118940 (Proto 0x00118940), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542580 (Proto 0x00133F20, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D1C;

void __cdecl sub_00542580(int a1, bool a2)
{
    ((Object*)a1)->sub_005758F0(2, DAT_00824D1C);
    *(bool*)(((Object*)a1)->sub_005759B0(2, 1) + 96) = !a2;
}
