// verify: python portal/verify.py reports/to_submit/pc_007224C0.cpp --va 0x007224C0 --bin pc --match 'sub_007224C0'
// bin: pc
// va: 0x007224C0
// unit: byte twin of xb 0x00318960 (sub_00318960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007224C0 (Proto 0x00318960, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0124[];
extern "C" char DAT_007D012C[];
extern "C" Object DAT_00826908;
extern "C" char sub_00587790[];

void __cdecl sub_007224C0(void)
{
    DAT_00826908.sub_004917B0((int)DAT_007D012C, (int)DAT_007D0124, (int)sub_00587790, 0, 2, 2);
}
