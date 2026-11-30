// verify: python portal/verify.py reports/to_submit/pc_007200D0.cpp --va 0x007200D0 --bin pc --match 'sub_007200D0'
// bin: pc
// va: 0x007200D0
// unit: byte twin of xb 0x00316A80 (sub_00316A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E4B50 (Proto 0x002E4B50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007200D0 (Proto 0x00316A80, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C970C[];
extern "C" char DAT_007C9718[];
extern "C" Object DAT_00823C54;
extern "C" char sub_00522A80[];

void __cdecl sub_007200D0(void)
{
    DAT_00823C54.sub_00491760((int)DAT_007C9718, (int)DAT_007C970C, (int)sub_00522A80, 0, 8, 10);
}
