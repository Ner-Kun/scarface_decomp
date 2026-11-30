// verify: python portal/verify.py reports/to_submit/pc_0071CAC0.cpp --va 0x0071CAC0 --bin pc --match 'sub_0071CAC0'
// bin: pc
// va: 0x0071CAC0
// unit: byte twin of xb 0x00313230 (sub_00313230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0600 (Proto 0x002E0600), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CAC0 (Proto 0x00313230, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF914[];
extern "C" Object DAT_00810850;
extern "C" char sub_00457780[];

void __cdecl sub_0071CAC0(void)
{
    DAT_00810850.sub_00491760(0, (int)DAT_007BF914, (int)sub_00457780, 0, 5, 5);
}
