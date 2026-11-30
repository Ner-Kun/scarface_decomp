// verify: python portal/verify.py reports/to_submit/pc_0071C9C0.cpp --va 0x0071C9C0 --bin pc --match 'sub_0071C9C0'
// bin: pc
// va: 0x0071C9C0
// unit: byte twin of xb 0x00313130 (sub_00313130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1250 (Proto 0x002E1250), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C9C0 (Proto 0x00313130, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BF878[];
extern "C" Object DAT_008106F0;
extern "C" char sub_00457600[];

void __cdecl sub_0071C9C0(void)
{
    DAT_008106F0.sub_00491670(0, (int)DAT_007BF878, (int)sub_00457600, 0, 1, 4);
}
