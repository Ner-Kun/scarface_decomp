// verify: python portal/verify.py reports/to_submit/pc_0071CC70.cpp --va 0x0071CC70 --bin pc --match 'sub_0071CC70'
// bin: pc
// va: 0x0071CC70
// unit: byte twin of xb 0x003133E0 (sub_003133E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_003133C0 (0x003133C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CC70 (0x003133E0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737E28[];
extern "C" int DAT_00811380;
extern "C" int __cdecl sub_006683B0(int);

void __cdecl sub_0071CC70(void)
{
    DAT_00811380 = sub_006683B0((int)DAT_00737E28);
}
