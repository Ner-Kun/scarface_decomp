// verify: python portal/verify.py reports/to_submit/pc_00571490.cpp --va 0x00571490 --bin pc --match 'sub_00571490'
// bin: pc
// va: 0x00571490
// unit: byte twin of xb 0x00163180 (sub_00163180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00147270 (Proto 0x00147270), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00571490 (Proto 0x00163180, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00570980(int, int, int);
};

int __cdecl sub_00571490(int a1, int a2)
{
    ((Object*)a1)->sub_00570980(2, 0, a2);
    return a1;
}
