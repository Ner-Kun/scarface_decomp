// verify: python portal/verify.py reports/to_submit/pc_00725DD0.cpp --va 0x00725DD0 --bin pc --match 'sub_00725DD0'
// bin: pc
// va: 0x00725DD0
// unit: byte twin of xb 0x0031BC80 (sub_0031BC80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725DD0 (Proto 0x0031BC80, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DA344[];
extern "C" char DAT_007DA354[];
extern "C" Object DAT_0082B174;
extern "C" char sub_005EC210[];

void __cdecl sub_00725DD0(void)
{
    DAT_0082B174.sub_00491760((int)DAT_007DA354, (int)DAT_007DA344, (int)sub_005EC210, 0, 3, 3);
}
