// verify: python portal/verify.py reports/to_submit/pc_00462150.cpp --va 0x00462150 --bin pc --match 'sub_00462150'
// bin: pc
// va: 0x00462150
// unit: byte twin of xb 0x00048480 (sub_00048480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002B9E0 (0x0002B9E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00462150 (0x00048480, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004676A0(int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00462150(int a1)
{
    ((Object*)DAT_008111D0)->sub_004676A0(a1);
}
