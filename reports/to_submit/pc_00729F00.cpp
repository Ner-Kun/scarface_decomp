// verify: python portal/verify.py reports/to_submit/pc_00729F00.cpp --va 0x00729F00 --bin pc --match 'sub_00729F00'
// bin: pc
// va: 0x00729F00
// unit: byte twin of xb 0x0031F300 (sub_0031F300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729F00 (Proto 0x0031F300, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB448[];
extern "C" Object DAT_0082FAF4;
extern "C" char sub_006423C0[];

void __cdecl sub_00729F00(void)
{
    DAT_0082FAF4.sub_004917B0(0, (int)DAT_007EB448, (int)sub_006423C0, 0, 3, 3);
}
