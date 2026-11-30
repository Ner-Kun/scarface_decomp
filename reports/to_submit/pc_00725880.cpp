// verify: python portal/verify.py reports/to_submit/pc_00725880.cpp --va 0x00725880 --bin pc --match 'sub_00725880'
// bin: pc
// va: 0x00725880
// unit: byte twin of xb 0x0031B7A0 (sub_0031B7A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_003133C0 (0x003133C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725880 (0x0031B7A0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075A14C[];
extern "C" int DAT_0082AE28;
extern "C" int __cdecl sub_006683B0(int);

void __cdecl sub_00725880(void)
{
    DAT_0082AE28 = sub_006683B0((int)DAT_0075A14C);
}
