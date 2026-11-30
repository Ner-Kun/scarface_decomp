// verify: python portal/verify.py reports/to_submit/pc_00728920.cpp --va 0x00728920 --bin pc --match 'sub_00728920'
// bin: pc
// va: 0x00728920
// unit: byte twin of xb 0x0031DE30 (sub_0031DE30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002EAF40 (Proto 0x002EAF40), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728920 (Proto 0x0031DE30, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00763678[];
extern "C" char DAT_00763688[];
extern "C" int DAT_0082E168;
extern "C" int DAT_0082E16C;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00728920(void)
{
    DAT_0082E168 = sub_006DC230((int)DAT_00763688, 0);
    DAT_0082E16C = sub_006DC230((int)DAT_00763678, 0);
}
