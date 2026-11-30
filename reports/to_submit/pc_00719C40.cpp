// verify: python portal/verify.py reports/to_submit/pc_00719C40.cpp --va 0x00719C40 --bin pc --match 'sub_00719C40'
// bin: pc
// va: 0x00719C40
// unit: byte twin of xb 0x00315A90 (sub_00315A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_003133C0 (0x003133C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00719C40 (0x00315A90, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072F824[];
extern "C" int DAT_007FD2E0;
extern "C" int __cdecl sub_006683B0(int);

void __cdecl sub_00719C40(void)
{
    DAT_007FD2E0 = sub_006683B0((int)DAT_0072F824);
}
