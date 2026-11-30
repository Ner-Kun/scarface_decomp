// verify: python portal/verify.py reports/to_submit/pc_0071B170.cpp --va 0x0071B170 --bin pc --match 'sub_0071B170'
// bin: pc
// va: 0x0071B170
// unit: byte twin of xb 0x00316550 (sub_00316550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E08C0 (Proto 0x002E08C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B170 (Proto 0x00316550, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BD254[];
extern "C" Object DAT_0080A7A0;
extern "C" char sub_00433A10[];

void __cdecl sub_0071B170(void)
{
    DAT_0080A7A0.sub_004916C0(0, (int)DAT_007BD254, (int)sub_00433A10, 0, 2, 3);
}
