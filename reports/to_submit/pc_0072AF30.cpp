// verify: python portal/verify.py reports/to_submit/pc_0072AF30.cpp --va 0x0072AF30 --bin pc --match 'sub_0072AF30'
// bin: pc
// va: 0x0072AF30
// unit: byte twin of xb 0x00320C20 (sub_00320C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0072AF30 (0x00320C20, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char sub_0072E9F0[];
extern "C" void __cdecl sub_006DEC00(void);
extern "C" void __cdecl sub_0070276E(int);

void __cdecl sub_0072AF30(void)
{
    sub_006DEC00();
    sub_0070276E((int)sub_0072E9F0);
}
