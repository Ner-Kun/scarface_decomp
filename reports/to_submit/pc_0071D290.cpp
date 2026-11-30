// verify: python portal/verify.py reports/to_submit/pc_0071D290.cpp --va 0x0071D290 --bin pc --match 'sub_0071D290'
// bin: pc
// va: 0x0071D290
// unit: byte twin of xb 0x00313870 (sub_00313870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0E30 (Proto 0x002E0E30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D290 (Proto 0x00313870, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437510(int, int, int);
};

extern "C" Object DAT_00811FF0;
extern "C" char sub_00488430[];

void __cdecl sub_0071D290(void)
{
    DAT_00811FF0.sub_00437510(1, (int)sub_00488430, 0);
}
