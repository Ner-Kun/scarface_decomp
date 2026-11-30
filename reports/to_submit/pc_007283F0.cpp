// verify: python portal/verify.py reports/to_submit/pc_007283F0.cpp --va 0x007283F0 --bin pc --match 'sub_007283F0'
// bin: pc
// va: 0x007283F0
// unit: same source as xb 0x0031DAB0 (sub_0031DAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007283F0 (Proto 0x0031DAB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007E5BC0[];
extern "C" char DAT_007E5BCC[];
extern "C" Object DAT_0082DC98;
extern "C" char sub_00625730[];

void __cdecl sub_007283F0(void)
{
    DAT_0082DC98.sub_00491760((int)DAT_007E5BCC, (int)DAT_007E5BC0, (int)sub_00625730, 0, 2, 2);
}
