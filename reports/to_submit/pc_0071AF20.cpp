// verify: python portal/verify.py reports/to_submit/pc_0071AF20.cpp --va 0x0071AF20 --bin pc --match 'sub_0071AF20'
// bin: pc
// va: 0x0071AF20
// unit: byte twin of xb 0x00312240 (sub_00312240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AF20 (Proto 0x00312240, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BD074[];
extern "C" char DAT_007BD078[];
extern "C" Object DAT_0080A418;
extern "C" char sub_0042F670[];

void __cdecl sub_0071AF20(void)
{
    DAT_0080A418.sub_00491760((int)DAT_007BD078, (int)DAT_007BD074, (int)sub_0042F670, 0, 2, 2);
}
