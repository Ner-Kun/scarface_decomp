// verify: python portal/verify.py reports/to_submit/pc_0063F170.cpp --va 0x0063F170 --bin pc --match 'sub_0063F170'
// bin: pc
// va: 0x0063F170
// unit: byte twin of xb 0x0021FAB0 (sub_0021FAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0063F170 (0x0021FAB0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0082F468[];

float __cdecl sub_0063F170(int a1)
{
    return DAT_0082F468[a1];
}
