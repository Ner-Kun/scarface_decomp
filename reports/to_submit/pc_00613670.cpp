// verify: python portal/verify.py reports/to_submit/pc_00613670.cpp --va 0x00613670 --bin pc --match 'sub_00613670'
// bin: pc
// va: 0x00613670
// unit: byte twin of xb 0x001F8B60 (sub_001F8B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00155790 (0x00155790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00613670 (0x001F8B60, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5D0(int);
};

extern "C" Object DAT_0082CE04;
extern "C" int DAT_0082CE08;

void __cdecl sub_00613670(void)
{
    DAT_0082CE04.sub_004BF5D0(DAT_0082CE08);
}
