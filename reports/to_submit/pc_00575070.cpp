// verify: python portal/verify.py reports/to_submit/pc_00575070.cpp --va 0x00575070 --bin pc --match 'sub_00575070'
// bin: pc
// va: 0x00575070
// unit: byte twin of xb 0x00166770 (sub_00166770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00163FA0 (0x00163FA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00575070 (0x00166770, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0();
};

extern "C" Object DAT_00825AD0;

void __cdecl sub_00575070(void)
{
    DAT_00825AD0.sub_004BF5B0();
}
