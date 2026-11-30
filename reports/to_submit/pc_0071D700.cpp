// verify: python portal/verify.py reports/to_submit/pc_0071D700.cpp --va 0x0071D700 --bin pc --match 'sub_0071D700'
// bin: pc
// va: 0x0071D700
// unit: byte twin of xb 0x00313CE0 (sub_00313CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D700 (Proto 0x00313CE0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C23A4[];
extern "C" Object DAT_00816838;
extern "C" char sub_004930C0[];

void __cdecl sub_0071D700(void)
{
    DAT_00816838.sub_004916C0(0, (int)DAT_007C23A4, (int)sub_004930C0, 0, 3, 3);
}
