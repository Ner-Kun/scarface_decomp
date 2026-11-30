// verify: python portal/verify.py reports/to_submit/pc_00700F60.cpp --va 0x00700F60 --bin pc --match 'sub_00700F60'
// bin: pc
// va: 0x00700F60
// unit: byte twin of xb 0x002E2920 (sub_002E2920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002AFCD0 (Proto 0x002AFCD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00700F60 (Proto 0x002E2920, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" unsigned char DAT_0085D5A0;
extern "C" void __cdecl sub_00701220(void);

void __cdecl sub_00700F60(void)
{
    sub_00701220();
    DAT_0085D5A0 &= 254;
}
