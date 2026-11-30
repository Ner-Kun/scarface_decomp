// verify: python portal/verify.py reports/to_submit/pc_0071DC90.cpp --va 0x0071DC90 --bin pc --match 'sub_0071DC90'
// bin: pc
// va: 0x0071DC90
// unit: byte twin of xb 0x00314230 (sub_00314230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DC90 (Proto 0x00314230, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C571C[];
extern "C" Object DAT_0081C754;
extern "C" char sub_0049A080[];

void __cdecl sub_0071DC90(void)
{
    DAT_0081C754.sub_00491760(0, (int)DAT_007C571C, (int)sub_0049A080, 0, 2, 2);
}
