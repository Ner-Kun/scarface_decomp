// verify: python portal/verify.py reports/to_submit/pc_0071B190.cpp --va 0x0071B190 --bin pc --match 'sub_0071B190'
// bin: pc
// va: 0x0071B190
// unit: byte twin of xb 0x00316570 (sub_00316570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1420 (Proto 0x002E1420), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B190 (Proto 0x00316570, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BD260[];
extern "C" Object DAT_0080A7CC;
extern "C" char sub_00433A70[];

void __cdecl sub_0071B190(void)
{
    DAT_0080A7CC.sub_004916C0(0, (int)DAT_007BD260, (int)sub_00433A70, 0, 4, 4);
}
