// verify: python portal/verify.py reports/to_submit/pc_0071CD30.cpp --va 0x0071CD30 --bin pc --match 'sub_0071CD30'
// bin: pc
// va: 0x0071CD30
// unit: byte twin of xb 0x003134A0 (sub_003134A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1580 (Proto 0x002E1580), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CD30 (Proto 0x003134A0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C0804;
extern "C" int DAT_00811398;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_0071CD30(void)
{
    DAT_00811398 = sub_006DC230(DAT_007C0804, 0);
}
