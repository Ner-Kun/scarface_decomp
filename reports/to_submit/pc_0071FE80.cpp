// verify: python portal/verify.py reports/to_submit/pc_0071FE80.cpp --va 0x0071FE80 --bin pc --match 'sub_0071FE80'
// bin: pc
// va: 0x0071FE80
// unit: byte twin of xb 0x00316850 (sub_00316850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E4940 (Proto 0x002E4940), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071FE80 (Proto 0x00316850, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008237DC;
extern "C" int __cdecl sub_0041EB80(void);

int __cdecl sub_0071FE80(void)
{
    int t1, t2;

    t1 = sub_0041EB80();
    t2 = *(int*)t1;
    DAT_008237DC = *(int*)t1;
    return t2;
}
