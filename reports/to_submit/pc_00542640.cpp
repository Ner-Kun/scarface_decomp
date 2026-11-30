// verify: python portal/verify.py reports/to_submit/pc_00542640.cpp --va 0x00542640 --bin pc --match 'sub_00542640'
// bin: pc
// va: 0x00542640
// unit: byte twin of xb 0x00133FE0 (sub_00133FE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118A00 (Proto 0x00118A00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542640 (Proto 0x00133FE0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D1C;

void __cdecl sub_00542640(int a1, int a2)
{
    ((Object*)a1)->sub_005758F0(2, DAT_00824D1C);
    *(int*)(((Object*)a1)->sub_005759B0(2, 1) + 84) = a2;
}
