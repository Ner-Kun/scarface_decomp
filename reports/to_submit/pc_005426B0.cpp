// verify: python portal/verify.py reports/to_submit/pc_005426B0.cpp --va 0x005426B0 --bin pc --match 'sub_005426B0'
// bin: pc
// va: 0x005426B0
// unit: byte twin of xb 0x00134050 (sub_00134050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118A70 (Proto 0x00118A70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005426B0 (Proto 0x00134050, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D1C;

void __cdecl sub_005426B0(int a1, int a2)
{
    int t2;

    ((Object*)a1)->sub_005758F0(2, DAT_00824D1C);
    t2 = ((Object*)a1)->sub_005759B0(2, 1);
    *(int*)(t2 + 68) = a2;
    if (*(int*)(t2 + 72) == a2) {
        *(int*)(t2 + 72) = 7;
    }
}
