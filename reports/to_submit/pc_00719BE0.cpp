// verify: python portal/verify.py reports/to_submit/pc_00719BE0.cpp --va 0x00719BE0 --bin pc --match 'sub_00719BE0'
// bin: pc
// va: 0x00719BE0
// unit: byte twin of xb 0x00315A30 (sub_00315A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_003133C0 (0x003133C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00719BE0 (0x00315A30, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072F7EC[];
extern "C" int DAT_007FD2D4;
extern "C" int __cdecl sub_006683B0(int);

void __cdecl sub_00719BE0(void)
{
    DAT_007FD2D4 = sub_006683B0((int)DAT_0072F7EC);
}
