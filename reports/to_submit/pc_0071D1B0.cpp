// verify: python portal/verify.py reports/to_submit/pc_0071D1B0.cpp --va 0x0071D1B0 --bin pc --match 'sub_0071D1B0'
// bin: pc
// va: 0x0071D1B0
// unit: byte twin of xb 0x00315320 (sub_00315320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E3440 (Proto 0x002E3440), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D1B0 (Proto 0x00315320, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1ADC[];
extern "C" char DAT_007C1AE8[];
extern "C" Object DAT_00811E68;
extern "C" char sub_00487B70[];

void __cdecl sub_0071D1B0(void)
{
    DAT_00811E68.sub_00491760((int)DAT_007C1AE8, (int)DAT_007C1ADC, (int)sub_00487B70, 0, 3, 6);
}
