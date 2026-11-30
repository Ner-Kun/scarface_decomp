// verify: python portal/verify.py reports/to_submit/pc_00700F70.cpp --va 0x00700F70 --bin pc --match 'sub_00700F70'
// bin: pc
// va: 0x00700F70
// unit: byte twin of xb 0x002E2930 (sub_002E2930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002AFCE0 (Proto 0x002AFCE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00700F70 (Proto 0x002E2930, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085D5A0;
extern "C" void __cdecl sub_00701520(void);

void __cdecl sub_00700F70(void)
{
    if (DAT_0085D5A0 & 1) {
        sub_00701520();
        return;
    }
}
