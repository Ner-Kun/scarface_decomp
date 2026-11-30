// verify: python portal/verify.py reports/to_submit/pc_0056E110.cpp --va 0x0056E110 --bin pc --match 'sub_0056E110'
// bin: pc
// va: 0x0056E110
// unit: byte twin of xb 0x0015FD80 (sub_0015FD80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00155790 (0x00155790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056E110 (0x0015FD80, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5D0(int);
};

extern "C" Object DAT_008259E4;
extern "C" int DAT_008259E8;

void __cdecl sub_0056E110(void)
{
    DAT_008259E4.sub_004BF5D0(DAT_008259E8);
}
