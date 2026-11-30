// verify: python portal/verify.py reports/to_submit/pc_0072A000.cpp --va 0x0072A000 --bin pc --match 'sub_0072A000'
// bin: pc
// va: 0x0072A000
// unit: byte twin of xb 0x0031F400 (sub_0031F400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072A000 (Proto 0x0031F400, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007EB56C[];
extern "C" Object DAT_0082FC54;
extern "C" char sub_00642490[];

void __cdecl sub_0072A000(void)
{
    DAT_0082FC54.sub_00491670(0, (int)DAT_007EB56C, (int)sub_00642490, 0, 1, 1);
}
