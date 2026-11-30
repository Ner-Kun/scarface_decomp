// verify: python portal/verify.py reports/to_submit/pc_0071E2E0.cpp --va 0x0071E2E0 --bin pc --match 'sub_0071E2E0'
// bin: pc
// va: 0x0071E2E0
// unit: byte twin of xb 0x00314830 (sub_00314830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2C40 (Proto 0x002E2C40), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E2E0 (Proto 0x00314830, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073BC04[];
extern "C" char DAT_0073BC14[];
extern "C" char DAT_0073BC24[];
extern "C" int DAT_0081D22C;
extern "C" int DAT_0081D230;
extern "C" int DAT_0081D234;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_0071E2E0(void)
{
    DAT_0081D22C = sub_006DC230((int)DAT_0073BC24, 0);
    DAT_0081D230 = sub_006DC230((int)DAT_0073BC14, 0);
    DAT_0081D234 = sub_006DC230((int)DAT_0073BC04, 0);
}
