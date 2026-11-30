// verify: python portal/verify.py reports/to_submit/pc_0071F760.cpp --va 0x0071F760 --bin pc --match 'sub_0071F760'
// bin: pc
// va: 0x0071F760
// unit: byte twin of xb 0x00320180 (sub_00320180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002ECE70 (Proto 0x002ECE70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F760 (Proto 0x00320180, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C8448[];
extern "C" Object DAT_00823300;
extern "C" char sub_004F5760[];

void __cdecl sub_0071F760(void)
{
    DAT_00823300.sub_00491760(0, (int)DAT_007C8448, (int)sub_004F5760, 0, 1, 3);
}
