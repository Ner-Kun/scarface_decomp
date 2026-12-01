// verify: python portal/verify.py reports/to_submit/pc_00542670.cpp --va 0x00542670 --bin pc --match 'sub_00542670' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00542670
// unit: same source as xb 0x00134010 (sub_00134010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118A30 (Proto 0x00118A30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542670 (Proto 0x00134010, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D1C;

void __cdecl sub_00542670(int a1)
{
    int t2;

    ((Object*)a1)->sub_005758F0(2, DAT_00824D1C);
    t2 = ((Object*)a1)->sub_005759B0(2, 1);
    *(int*)(t2 + 68) = 0;
    if (!*(int*)(t2 + 72)) {
        *(int*)(t2 + 72) = 7;
    }
}
