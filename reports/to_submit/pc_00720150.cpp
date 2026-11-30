// verify: python portal/verify.py reports/to_submit/pc_00720150.cpp --va 0x00720150 --bin pc --match 'sub_00720150'
// bin: pc
// va: 0x00720150
// unit: byte twin of xb 0x00316B00 (sub_00316B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720150 (Proto 0x00316B00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C9794[];
extern "C" char DAT_007C97B0[];
extern "C" Object DAT_00823D04;
extern "C" char sub_00522B80[];

void __cdecl sub_00720150(void)
{
    DAT_00823D04.sub_00491760((int)DAT_007C97B0, (int)DAT_007C9794, (int)sub_00522B80, 0, 5, 5);
}
