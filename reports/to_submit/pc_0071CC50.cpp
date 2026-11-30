// verify: python portal/verify.py reports/to_submit/pc_0071CC50.cpp --va 0x0071CC50 --bin pc --match 'sub_0071CC50'
// bin: pc
// va: 0x0071CC50
// unit: byte twin of xb 0x003133C0 (sub_003133C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071CC50 (0x003133C0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00737E0C[];
extern "C" int DAT_0081137C;
extern "C" int __cdecl sub_006683B0(int);

void __cdecl sub_0071CC50(void)
{
    DAT_0081137C = sub_006683B0((int)DAT_00737E0C);
}
