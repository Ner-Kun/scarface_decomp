// verify: python portal/verify.py reports/to_submit/pc_00721A80.cpp --va 0x00721A80 --bin pc --match 'sub_00721A80'
// bin: pc
// va: 0x00721A80
// unit: byte twin of xb 0x00317F50 (sub_00317F50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5EE0 (Proto 0x002E5EE0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721A80 (Proto 0x00317F50, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007CF5B0;
extern "C" int DAT_00825B3C;

int __cdecl sub_00721A80(void)
{
    int t1;

    t1 = DAT_007CF5B0;
    DAT_00825B3C = DAT_007CF5B0;
    return t1;
}
