// verify: python portal/verify.py reports/to_submit/pc_0071D1D0.cpp --va 0x0071D1D0 --bin pc --match 'sub_0071D1D0'
// bin: pc
// va: 0x0071D1D0
// unit: byte twin of xb 0x00315340 (sub_00315340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E3440 (Proto 0x002E3440), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D1D0 (Proto 0x00315340, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1AFC[];
extern "C" char DAT_007C1B08[];
extern "C" Object DAT_00811E94;
extern "C" char sub_00487BE0[];

void __cdecl sub_0071D1D0(void)
{
    DAT_00811E94.sub_00491760((int)DAT_007C1B08, (int)DAT_007C1AFC, (int)sub_00487BE0, 0, 3, 6);
}
