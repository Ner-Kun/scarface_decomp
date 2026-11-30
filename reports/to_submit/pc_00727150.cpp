// verify: python portal/verify.py reports/to_submit/pc_00727150.cpp --va 0x00727150 --bin pc --match 'sub_00727150'
// bin: pc
// va: 0x00727150
// unit: byte twin of xb 0x0031CCD0 (sub_0031CCD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00727150 (Proto 0x0031CCD0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD884[];
extern "C" char DAT_007DD8A0[];
extern "C" Object DAT_0082C7B0;
extern "C" char sub_006094C0[];

void __cdecl sub_00727150(void)
{
    DAT_0082C7B0.sub_00491760((int)DAT_007DD8A0, (int)DAT_007DD884, (int)sub_006094C0, 0, 3, 3);
}
