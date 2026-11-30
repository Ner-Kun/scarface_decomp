// verify: python portal/verify.py reports/to_submit/pc_0071F880.cpp --va 0x0071F880 --bin pc --match 'sub_0071F880'
// bin: pc
// va: 0x0071F880
// unit: byte twin of xb 0x003202A0 (sub_003202A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F880 (Proto 0x003202A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C850C[];
extern "C" Object DAT_0082348C;
extern "C" char sub_004F5B20[];

void __cdecl sub_0071F880(void)
{
    DAT_0082348C.sub_004917B0(0, (int)DAT_007C850C, (int)sub_004F5B20, 0, 1, 1);
}
