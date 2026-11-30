// verify: python portal/verify.py reports/to_submit/pc_004F0820.cpp --va 0x004F0820 --bin pc --match 'sub_004F0820'
// bin: pc
// va: 0x004F0820
// unit: byte twin of xb 0x0022C300 (sub_0022C300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F0820 (0x0022C300, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
};

extern "C" Object DAT_00822BE8;
extern "C" int DAT_00822BEC;

int __cdecl sub_004F0820(void)
{
    return DAT_00822BE8.sub_004BF5D0(DAT_00822BEC) != 0;
}
